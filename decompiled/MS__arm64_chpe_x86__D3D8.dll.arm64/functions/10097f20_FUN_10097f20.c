/*
 * FUN_10097f20 at 10097f20
 * undefined FUN_10097f20(void)
 * Address ranges: 10097f20-10097fdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10097f20(int param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60) + param_2 * 0x1c + 0xc;
  (*(code *)PTR_FUN_1015429c)(iVar2,iVar2,param_3);
  if (*(int *)(param_1 + 0xc4) != 0) {
    iVar2 = *(int *)(param_1 + 0xc4) + param_2 * 0x1c + 0xc;
    (*(code *)PTR_FUN_1015429c)(iVar2,iVar2,param_3);
  }
  *(undefined1 *)(param_1 + 0xdb) = 0;
  pbVar1 = (byte *)((param_2 >> 3 & 3) + param_1 + ((param_2 >> 5) + 0x33) * 4);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  return;
}

