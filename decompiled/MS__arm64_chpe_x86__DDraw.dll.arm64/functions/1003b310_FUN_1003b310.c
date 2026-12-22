/*
 * FUN_1003b310 at 1003b310
 * undefined FUN_1003b310(void)
 * Address ranges: 1003b310-1003b41b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1003b310(int param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  cVar1 = (&DAT_100cd342)[*(int *)(param_1 + 0x10c) * 0x230];
  if (cVar1 != '\0') {
    puVar4 = (undefined4 *)(param_1 + 0xec);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,&local_50,*puVar4);
    param_2[1] = uStack_48;
    *param_2 = local_50;
    param_2[3] = uStack_38;
    param_2[2] = local_40;
    iVar2 = *(int *)(param_1 + 0x10c);
    (*(code *)PTR_FUN_100c92cc)
              (param_2 + 4,0,0,*(undefined4 *)(&DAT_100cd2cc + iVar2 * 0x46),
               *(undefined4 *)((int)&DAT_100cd2cc + iVar2 * 0x230 + 4));
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return cVar1 != '\0';
}

