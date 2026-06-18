#include <pubkey.h>
#include <rpc/util.h>
#include <script/standard.h>
#include <univalue.h>
#include <wallet/scriptpubkeyman.h>
#include <wallet/wallet.h>

namespace wallet {
struct StakingKeyPair {
    CPubKey ext_pubkey;
    CPubKey int_pubkey;
    FlatSigningProvider provider;
};

struct StackingScripts {
    CScript staking_spk;
    CScript redeem_script;
    CTxDestination staking_dest;
};

StakingKeyPair DeriveStakingKeyPair(); // needs to derive two keys from the same descriptor, one from external and another for internal
StakingScripts GetStakingScripts(StakingKeyPair& key_pair, int64_t expiry);
CScript AddandGetStakingContract(wallet::CWallet& wallet, CAmount stake_amount, const std::string& expiry_str, StakingKeyPair& out_key_pair, StakingScripts& out_scripts);
} // namespace wallet
