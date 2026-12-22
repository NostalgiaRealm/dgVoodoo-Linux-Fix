/*
 * FUN_100661e8 at 100661e8
 * undefined FUN_100661e8(void)
 * Address ranges: 100661e8-100662d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100661e8(int param_1,int param_2)

{
  int iVar1;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = *(int *)(param_1 + 0x1a0c);
  if (iVar1 != 0) {
    FUN_1006a120(iVar1);
    FUN_10087a50(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a0c) = 0;
  iVar1 = *(int *)(param_1 + 0x1a08);
  if (iVar1 != 0) {
    FUN_10060e50(iVar1);
    FUN_10087a50(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a08) = 0;
  iVar1 = *(int *)(param_1 + 0x1a04);
  if (iVar1 != 0) {
    FUN_1006a120(iVar1);
    FUN_10087a50(iVar1,0x968);
  }
  *(int *)(param_1 + 0x1a04) = 0;
  iVar1 = *(int *)(param_1 + 0x1a00);
  if (iVar1 != 0) {
    FUN_10060e50(iVar1);
    FUN_10087a50(iVar1,0x28);
  }
  *(int *)(param_1 + 0x1a00) = 0;
  iVar1 = *(int *)(param_1 + 0x1cec);
  if (iVar1 != 0) {
    FUN_10081ea0(iVar1);
    FUN_10087a50(iVar1,0x10);
    *(int *)(param_1 + 0x1cec) = 0;
  }
  return;
}

