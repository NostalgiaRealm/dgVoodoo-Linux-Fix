/*
 * FUN_10088d80 at 10088d80
 * undefined FUN_10088d80(void)
 * Address ranges: 10088d80-10088e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10088d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_100febf0(0x184);
  if (iVar1 != 0) {
    iVar1 = FUN_1008ebf8(iVar1,param_1,param_4,param_5,param_7,param_8,param_2,param_3,param_6);
    if (iVar1 != 0) {
      uVar2 = FUN_1008d300(iVar1);
      if ((uVar2 & 1) != 0) {
        return iVar1 + 0x88;
      }
      FUN_1008ede0(iVar1);
      FUN_100fec90(iVar1,0x184);
    }
  }
  return 0;
}

