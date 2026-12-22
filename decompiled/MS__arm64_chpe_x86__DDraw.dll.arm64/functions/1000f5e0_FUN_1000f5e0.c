/*
 * FUN_1000f5e0 at 1000f5e0
 * undefined FUN_1000f5e0(void)
 * Address ranges: 1000f5e0-1000f8d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1000f5e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  int *extraout_w14;
  int extraout_w15;
  undefined4 local_50 [4];
  
  local_50[0] = param_2;
  puVar6 = (undefined4 *)FUN_1009ec20(0xdc);
  if (puVar6 != (undefined4 *)0x0) {
    uVar8 = 1;
    puVar7 = puVar6 + 0xe;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
    uVar9 = *(undefined4 *)(param_1 + 0x34);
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
    puVar6[4] = uVar9;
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
    *puVar6 = &PTR_FUN_100bfe34;
    iVar2 = *(int *)(param_1 + 0xcf20);
    puVar6[0x10] = iVar2;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar6[0x12] = iVar3;
    puVar6[0x13] = extraout_w15;
    puVar6[0x14] = iVar3 + extraout_w15 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x15) = 0;
    *(undefined8 *)(puVar6 + 0x17) = 0;
    puVar6[0x19] = 0;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar6[0x1a] = iVar3;
    puVar6[0x1b] = extraout_w15;
    puVar6[0x1c] = iVar3 + extraout_w15 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x1d) = 0;
    *(undefined8 *)(puVar6 + 0x1f) = 0;
    puVar6[0x21] = 0;
    puVar6[0x11] = iVar2 + extraout_w15 * 0x1510 + 0x510;
    puVar6[0x23] = uVar8;
    *(undefined8 *)(puVar6 + 0x24) = 0;
    puVar6[0x26] = 0;
    *(undefined8 *)(puVar6 + 0x27) = 0;
    puVar6[0x29] = 0;
    *puVar6 = &PTR_FUN_100bfcc8;
    puVar6[0x22] = &PTR_FUN_100bfc74;
    iVar2 = *extraout_w14;
    puVar6[0x2a] = param_1;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar6[0x2b] = iVar3;
    puVar6[0x2c] = iVar2;
    puVar6[0x2d] = iVar3 + iVar2 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x2e) = 0;
    *(undefined8 *)(puVar6 + 0x30) = 0;
    puVar6[0x32] = 0;
    *(undefined8 *)(puVar6 + 0x33) = 0;
    puVar6[0x35] = 0;
    puVar6[0x36] = 0x100;
    puVar6[0x23] = uVar8;
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar5 = (*extraout_w11)(puVar6);
    if (cVar5 != '\0') {
      if (puVar6 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar6 + 0x22;
    }
    (*pcVar4)();
    (*extraout_w11_00)(puVar6 + 0x22,1);
  }
  return (undefined4 *)0x0;
}

