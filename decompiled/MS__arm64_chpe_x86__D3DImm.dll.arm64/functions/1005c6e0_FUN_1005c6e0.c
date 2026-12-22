/*
 * FUN_1005c6e0 at 1005c6e0
 * undefined FUN_1005c6e0(void)
 * Address ranges: 1005c6e0-1005c7bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_30);
  uVar2 = FUN_10003980(param_1,param_2,param_3,0x100a6470,0x100a64d0,0x18,0x28,&DAT_100a6570,
                       &DAT_100a6580);
  FUN_1009e1e0(auStack_30);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

