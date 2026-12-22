/*
 * FUN_100a4030 at 100a4030
 * undefined FUN_100a4030(void)
 * Address ranges: 100a4030-100a438f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100a4030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,uint param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  int *extraout_w14;
  int extraout_w15;
  undefined4 local_50 [4];
  
  puVar7 = (undefined4 *)FUN_1011e1a0(0x130);
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    uVar9 = 1;
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
    *puVar7 = &PTR_FUN_10149264;
    puVar8 = puVar7 + 0xe;
    puVar7[4] = uVar2;
    puVar7[1] = param_1;
    *(undefined8 *)(puVar7 + 2) = 0;
    puVar7[5] = param_2;
    uVar2 = param_5;
    if ((param_7 & 4) != 0) {
      uVar2 = 1;
    }
    puVar7[6] = param_3;
    *puVar8 = 0;
    puVar7[7] = param_4;
    puVar7[8] = uVar2;
    uVar10 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar10 = 6;
    }
    puVar7[9] = uVar10;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    puVar7[10] = param_5;
    puVar7[0xc] = param_7;
    puVar7[0xd] = param_6;
    *(bool *)(puVar7 + 0xf) = iVar3 != 2;
    *(undefined1 *)((int)puVar7 + 0x3d) = 0;
    puVar7[0xb] = uVar2;
    FUN_100c0980(local_50,param_1,param_4);
    *puVar8 = local_50[0];
    *puVar7 = &PTR_FUN_10148fd4;
    piVar1 = (int *)(param_1 + 0x1cf20);
    iVar3 = *piVar1;
    puVar7[0x10] = iVar3;
    iVar4 = *piVar1;
    puVar7[0x12] = iVar4;
    puVar7[0x13] = extraout_w15;
    puVar7[0x14] = iVar4 + extraout_w15 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar7 + 0x15) = 0;
    *(undefined8 *)(puVar7 + 0x17) = 0xffffffff00000000;
    *(undefined8 *)(puVar7 + 0x19) = 0xffffffffffffffff;
    *(undefined8 *)(puVar7 + 0x1b) = 0xffffffffffffffff;
    *(undefined2 *)(puVar7 + 0x20) = 0;
    puVar7[0x1f] = 0;
    *(undefined8 *)(puVar7 + 0x1d) = 0;
    iVar4 = *piVar1;
    puVar7[0x21] = iVar4;
    puVar7[0x22] = extraout_w15;
    puVar7[0x23] = iVar4 + extraout_w15 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar7 + 0x24) = 0;
    *(undefined8 *)(puVar7 + 0x26) = 0xffffffff00000000;
    *(undefined8 *)(puVar7 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)(puVar7 + 0x2a) = 0xffffffffffffffff;
    *(undefined2 *)(puVar7 + 0x2f) = 0;
    puVar7[0x2e] = 0;
    *(undefined8 *)(puVar7 + 0x2c) = 0;
    puVar7[0x11] = iVar3 + extraout_w15 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar7 + 0x32) = 0;
    puVar7[0x34] = 0;
    *(undefined8 *)(puVar7 + 0x35) = 0;
    puVar7[0x37] = 0;
    *puVar7 = &PTR_FUN_10148df4;
    puVar7[0x30] = &PTR_FUN_10148e90;
    iVar3 = puVar7[0x10];
    iVar4 = *extraout_w14;
    puVar7[0x38] = param_1;
    puVar7[0x3c] = iVar3;
    puVar7[0x3d] = iVar4;
    puVar7[0x3e] = iVar3 + iVar4 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar7 + 0x3f) = 0;
    *(undefined8 *)(puVar7 + 0x41) = 0xffffffff00000000;
    *(undefined8 *)(puVar7 + 0x43) = 0xffffffffffffffff;
    *(undefined8 *)(puVar7 + 0x45) = 0xffffffffffffffff;
    *(undefined2 *)(puVar7 + 0x4a) = 0;
    puVar7[0x49] = 0;
    *(undefined8 *)(puVar7 + 0x47) = 0;
    *(undefined2 *)(puVar7 + 0x4b) = 0x100;
    *(undefined1 *)((int)puVar7 + 0x12e) = 0;
    *(undefined8 *)(puVar7 + 0x3a) = 0;
    puVar7[0x31] = uVar9;
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar6 = (*extraout_w11)(puVar7);
    if (cVar6 != '\0') {
      if (puVar7 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar7 + 0x30;
    }
    (*pcVar5)();
    (*extraout_w11_00)(puVar7 + 0x30,1);
  }
  return (undefined4 *)0x0;
}

