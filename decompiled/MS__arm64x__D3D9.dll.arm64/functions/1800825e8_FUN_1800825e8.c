/*
 * FUN_1800825e8 at 1800825e8
 * undefined FUN_1800825e8(void)
 * Address ranges: 1800825e8-1800827fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800825e8(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
             int param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 extraout_w15;
  undefined4 local_50 [4];
  
  plVar4 = (longlong *)FUN_1800ffaf8(0x170);
  if (plVar4 != (longlong *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x68);
    uVar5 = (ulonglong)uVar1;
    iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0x7c);
    plVar4[2] = 0;
    plVar4[3] = 0;
    *(uint *)(plVar4 + 4) = uVar1;
    *(undefined4 *)((longlong)plVar4 + 0x24) = param_2;
    *(undefined4 *)(plVar4 + 5) = param_3;
    *(int *)((longlong)plVar4 + 0x2c) = param_4;
    *(uint *)(plVar4 + 8) = param_7;
    *(int *)((longlong)plVar4 + 0x44) = param_6;
    *(undefined4 *)(plVar4 + 9) = 0;
    *(bool *)((longlong)plVar4 + 0x4c) = iVar2 != 2;
    *(undefined1 *)((longlong)plVar4 + 0x4d) = 0;
    iVar2 = param_5;
    if ((param_7 & 4) != 0) {
      iVar2 = 1;
    }
    *plVar4 = (longlong)&PTR_D3DPERF_GetStatus_18022f4b0;
    plVar4[1] = param_1;
    uVar6 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar6 = 6;
    }
    *(int *)(plVar4 + 6) = iVar2;
    *(undefined4 *)((longlong)plVar4 + 0x34) = uVar6;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    *(int *)(plVar4 + 7) = param_5;
    if ((param_5 == 0) || (10 < param_4 - 0x15U)) {
      uVar6 = (undefined4)plVar4[6];
    }
    else {
      uVar6 = (undefined4)plVar4[7];
    }
    *(undefined4 *)((longlong)plVar4 + 0x3c) = uVar6;
    if (param_4 - 0x27U < 3) {
      *(uint *)(plVar4 + 8) = *(uint *)(plVar4 + 8) | 8;
    }
    FUN_1800a48a0(local_50,plVar4[1],param_4);
    *(undefined4 *)(plVar4 + 9) = local_50[0];
    *plVar4 = (longlong)&PTR_D3DPERF_GetStatus_18022e750;
    lVar8 = *(longlong *)(param_1 + 0x1cf60);
    plVar4[10] = lVar8;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(int *)(plVar4 + 0xd) = (int)uVar5;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = 0;
    plVar4[0x13] = 0;
    plVar4[0xc] = lVar7;
    plVar4[0xe] = lVar7 + (uVar5 & 0xffffffff) * 0x18c0 + 0x6b0;
    plVar4[0xf] = 0;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(undefined4 *)(plVar4 + 0x1d) = extraout_w15;
    *(int *)(plVar4 + 0x15) = (int)uVar5;
    plVar4[0x18] = 0;
    plVar4[0x19] = 0;
    plVar4[0x14] = lVar7;
    plVar4[0x1a] = 0;
    plVar4[0x1b] = 0;
    plVar4[0x16] = lVar7 + (uVar5 & 0xffffffff) * 0x18c0 + 0x6b0;
    plVar4[0x17] = 0;
    plVar4[0xb] = lVar8 + (uVar5 & 0xffffffff) * 0x18c0 + 0x6b0;
    plVar4[0x1f] = 0;
    plVar4[0x1e] = 0;
    plVar4[0x21] = 0;
    plVar4[0x20] = 0;
    *plVar4 = (longlong)&PTR_FUN_18022e478;
    plVar4[0x1c] = (longlong)&PTR_FUN_18022e3d0;
    plVar4[0x22] = param_1;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    plVar4[0x27] = 0;
    plVar4[0x28] = 0;
    plVar4[0x29] = 0;
    plVar4[0x2a] = 0;
    *(uint *)(plVar4 + 0x24) = *(uint *)(plVar4 + 4);
    plVar4[0x23] = lVar7;
    plVar4[0x25] = lVar7 + (ulonglong)*(uint *)(plVar4 + 4) * 0x18c0 + 0x6b0;
    plVar4[0x26] = 0;
    plVar4[0x2c] = 0;
    plVar4[0x2b] = 0;
    *(undefined4 *)(plVar4 + 0x2d) = 0x100;
    *(undefined4 *)(plVar4 + 0x1d) = extraout_w15;
    cVar3 = (**(code **)(*plVar4 + 0xe0))(plVar4);
    if (cVar3 != '\0') {
      return plVar4 + 0x1c;
    }
    (**(code **)plVar4[0x1c])(plVar4 + 0x1c,1);
  }
  return (longlong *)0x0;
}

