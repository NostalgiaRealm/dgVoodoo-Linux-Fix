/*
 * FUN_1001e670 at 1001e670
 * undefined FUN_1001e670(void)
 * Address ranges: 1001e670-1001e9cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1001e670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 extraout_w14;
  int *extraout_w15;
  undefined4 local_50 [4];
  
  local_50[0] = param_2;
  puVar6 = (undefined4 *)FUN_1009ec20(0x130);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = puVar6 + 0xe;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
    iVar8 = *(int *)(param_1 + 0x34);
    *puVar6 = &PTR_FUN_100c042c;
    puVar6[1] = param_1;
    *(undefined8 *)(puVar6 + 2) = 0;
    puVar6[5] = local_50[0];
    puVar6[6] = param_3;
    puVar6[7] = param_4;
    uVar1 = param_5;
    if ((param_7 & 4) != 0) {
      uVar1 = 1;
    }
    puVar6[8] = uVar1;
    puVar6[4] = iVar8;
    *puVar7 = 0;
    uVar9 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar9 = 6;
    }
    puVar6[9] = uVar9;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    puVar6[10] = param_5;
    puVar6[0xc] = param_7;
    puVar6[0xd] = param_6;
    *(bool *)(puVar6 + 0xf) = iVar2 != 2;
    *(undefined1 *)((int)puVar6 + 0x3d) = 0;
    puVar6[0xb] = uVar1;
    FUN_10038660(local_50,param_1,param_4);
    *puVar7 = local_50[0];
    *puVar6 = &PTR_FUN_100c01d8;
    iVar2 = *(int *)(param_1 + 0xcf20);
    puVar6[0x10] = iVar2;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar6[0x12] = iVar3;
    puVar6[0x13] = iVar8;
    puVar6[0x14] = iVar3 + iVar8 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar6 + 0x15) = 0;
    *(undefined8 *)(puVar6 + 0x17) = 0xffffffff00000000;
    *(undefined8 *)(puVar6 + 0x19) = 0xffffffffffffffff;
    *(undefined8 *)(puVar6 + 0x1b) = 0xffffffffffffffff;
    *(undefined2 *)(puVar6 + 0x20) = 0;
    puVar6[0x1f] = 0;
    *(undefined8 *)(puVar6 + 0x1d) = 0;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar6[0x21] = iVar3;
    puVar6[0x22] = iVar8;
    puVar6[0x23] = iVar3 + iVar8 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar6 + 0x24) = 0;
    *(undefined8 *)(puVar6 + 0x26) = 0xffffffff00000000;
    *(undefined8 *)(puVar6 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)(puVar6 + 0x2a) = 0xffffffffffffffff;
    *(undefined2 *)(puVar6 + 0x2f) = 0;
    puVar6[0x2e] = 0;
    *(undefined8 *)(puVar6 + 0x2c) = 0;
    puVar6[0x11] = iVar2 + iVar8 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar6 + 0x32) = 0;
    puVar6[0x34] = 0;
    *(undefined8 *)(puVar6 + 0x35) = 0;
    puVar6[0x37] = 0;
    *puVar6 = &PTR_FUN_100bfff8;
    puVar6[0x30] = &PTR_FUN_100c0094;
    iVar2 = puVar6[0x10];
    iVar8 = *extraout_w15;
    puVar6[0x38] = param_1;
    puVar6[0x3c] = iVar2;
    puVar6[0x3d] = iVar8;
    puVar6[0x3e] = iVar2 + iVar8 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar6 + 0x3f) = 0;
    *(undefined8 *)(puVar6 + 0x41) = 0xffffffff00000000;
    *(undefined8 *)(puVar6 + 0x43) = 0xffffffffffffffff;
    *(undefined8 *)(puVar6 + 0x45) = 0xffffffffffffffff;
    *(undefined2 *)(puVar6 + 0x4a) = 0;
    puVar6[0x49] = 0;
    *(undefined8 *)(puVar6 + 0x47) = 0;
    *(undefined2 *)(puVar6 + 0x4b) = 0x100;
    *(undefined1 *)((int)puVar6 + 0x12e) = 0;
    *(undefined8 *)(puVar6 + 0x3a) = 0;
    puVar6[0x31] = extraout_w14;
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar5 = (*extraout_w11)(puVar6);
    if (cVar5 != '\0') {
      if (puVar6 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar6 + 0x30;
    }
    (*pcVar4)();
    (*extraout_w11_00)(puVar6 + 0x30,1);
  }
  return (undefined4 *)0x0;
}

