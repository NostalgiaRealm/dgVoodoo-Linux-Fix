/*
 * FUN_100b7b40 at 100b7b40
 * undefined FUN_100b7b40(void)
 * Address ranges: 100b7b40-100b7bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100b7b40(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  int iVar1;
  
  if (param_6 < 0xe) {
    iVar1 = param_1 + param_6 * 4;
    *param_2 = *(undefined4 *)(param_1 + *(char *)(iVar1 + 0x5c) * 4 + 0x1d0fc);
    *param_3 = *(undefined4 *)(param_1 + *(char *)(iVar1 + 0x5d) * 4 + 0x1d0fc);
    *param_4 = *(undefined4 *)(param_1 + *(char *)(iVar1 + 0x5e) * 4 + 0x1d0fc);
    *param_5 = *(undefined4 *)(param_1 + *(char *)(iVar1 + 0x5f) * 4 + 0x1d0fc);
  }
  return param_6 < 0xe;
}

