/*
 * FUN_10072850 at 10072850
 * undefined FUN_10072850(void)
 * Address ranges: 10072850-100728bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072850(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005dcc0(iVar2);
    FUN_10082dd0(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005dcc0(iVar2);
    FUN_10082dd0(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

