/*
 * FUN_1004bc38 at 1004bc38
 * undefined FUN_1004bc38(void)
 * Address ranges: 1004bc38-1004bcf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004bc38(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  uVar2 = 0x80070057;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    uVar2 = 0x887601c2;
    if (*(char *)(param_1 + 8) == '\0') {
      uVar2 = 0x8876023c;
      iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
      if (iVar1 == 0) {
        FUN_10001be0(0);
      }
      if (*(int *)(param_1 + 0x108) != 0) {
        *param_2 = *(int *)(param_1 + 0x108);
        uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar2);
        uVar2 = 0;
      }
      (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
    }
  }
  return uVar2;
}

