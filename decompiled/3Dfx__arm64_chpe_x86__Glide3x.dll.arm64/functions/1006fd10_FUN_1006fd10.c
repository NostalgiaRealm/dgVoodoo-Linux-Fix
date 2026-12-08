/*
 * FUN_1006fd10 at 1006fd10
 * undefined FUN_1006fd10(void)
 * Address ranges: 1006fd10-1006fd7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006fd10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005bda0(iVar2);
    FUN_1007de00(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005bda0(iVar2);
    FUN_1007de00(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

