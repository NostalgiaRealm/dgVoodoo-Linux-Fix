/*
 * FUN_100567e8 at 100567e8
 * undefined FUN_100567e8(void)
 * Address ranges: 100567e8-10056873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100567e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x887601c2;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = FUN_100559f8(param_1,param_2);
    *(undefined1 *)(*(int *)(param_1 + 4) + 0xae) = 0;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

