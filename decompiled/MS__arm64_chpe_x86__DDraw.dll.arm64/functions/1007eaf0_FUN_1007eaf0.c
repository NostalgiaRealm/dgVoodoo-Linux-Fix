/*
 * FUN_1007eaf0 at 1007eaf0
 * undefined FUN_1007eaf0(void)
 * Address ranges: 1007eaf0-1007eb5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007eaf0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10082060(iVar2);
    FUN_1009ecc0(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10082060(iVar2);
    FUN_1009ecc0(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

