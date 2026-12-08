/*
 * FUN_10058c10 at 10058c10
 * undefined FUN_10058c10(void)
 * Address ranges: 10058c10-10058cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10058c10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  FUN_10096870(auStack_30);
  uVar2 = FUN_10003900(param_1,param_2,param_3,0x1009e450,0x1009e4b0,0x18,0x28,&DAT_1009e550,
                       &DAT_1009e560);
  FUN_100967c0(auStack_30);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return uVar2;
}

