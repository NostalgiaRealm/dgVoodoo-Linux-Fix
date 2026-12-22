/*
 * FUN_1005a080 at 1005a080
 * undefined FUN_1005a080(void)
 * Address ranges: 1005a080-1005a133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a080(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_40);
  uVar2 = 0x80070057;
  if ((param_3 != 0) && (param_2 != 0 && param_2 < 0x18)) {
    FUN_10012440(*(int *)(param_1 + 0x9cc) + *(int *)(&DAT_100a66a0 + param_2 * 4) * 0x40,param_3);
    uVar2 = 0;
  }
  FUN_1009e1e0(auStack_40);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

