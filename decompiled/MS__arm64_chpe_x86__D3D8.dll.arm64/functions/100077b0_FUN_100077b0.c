/*
 * FUN_100077b0 at 100077b0
 * undefined FUN_100077b0(void)
 * Address ranges: 100077b0-10007a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100077b0(int param_1,uint param_2,int param_3,int param_4,undefined8 param_5,
                undefined1 param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 extraout_x1;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [4];
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  int local_9c;
  int iStack_98;
  undefined1 local_4b;
  
  local_c8 = 0;
  local_c0 = 0;
  iVar3 = 0;
  uVar5 = 0;
  uVar7 = 0;
  do {
    if (param_2 <= uVar7) break;
    local_b4 = 0;
    uStack_ac = 0;
    puVar1 = (undefined4 *)(param_3 + uVar7 * 0x3c);
    local_a4 = 0;
    iVar3 = FUN_100076f0(param_1,*puVar1,puVar1 + 1,0,auStack_b8,0xffffffff);
    if (uVar5 < (uint)(iStack_98 * local_9c)) {
      *(undefined8 *)(param_1 + 0xae4) = uStack_ac;
      *(undefined8 *)(param_1 + 0xadc) = local_b4;
      *(undefined8 *)(param_1 + 0xaec) = local_a4;
      *(int *)(param_1 + 0xaf4) = local_9c;
      *(int *)(param_1 + 0xaf8) = iStack_98;
      *(undefined1 *)(param_1 + 0xafc) = local_4b;
      uVar5 = iStack_98 * local_9c;
    }
    if ((-1 < iVar3) && (uVar4 = FUN_1000f440(&local_c8,auStack_b8), (uVar4 & 1) == 0)) {
      iVar3 = -0x7fffbffb;
      iVar8 = (int)local_c8;
      goto LAB_10007a10;
    }
    uVar7 = uVar7 + 1;
  } while (-1 < iVar3);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar8 = (int)local_c8;
  iVar6 = 0;
  while (-1 < iVar3) {
    if ((int)param_2 <= iVar6) goto LAB_10007a10;
    if (*(int *)(param_1 + 0xb04) == 1) {
      uVar4 = FUN_1001de00(iVar8 + iVar6 * 0x70);
      uVar4 = uVar4 & 0xffffffff;
    }
    else {
      uVar4 = 0;
    }
    iVar3 = -0x7789fe84;
    if (uVar4 <= (ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46]) {
      (*pcVar2)(0x8876017c,iVar8 + iVar6 * 0x70);
      iVar3 = (*extraout_w11)(param_1,extraout_x1,*extraout_w8,uVar4 & 0xffffffff,param_6,0);
    }
    iVar6 = iVar6 + 1;
  }
  while (iVar6 = iVar6 + -1, 0 < iVar6) {
    puVar1 = (undefined4 *)(param_4 + iVar6 * 4 + -4);
    (*pcVar2)();
    (*extraout_w11_00)(param_1,*puVar1,0);
    *puVar1 = 0;
  }
LAB_10007a10:
  FUN_1011e2b0(iVar8);
  return iVar3;
}

