/*
 * FUN_1801ce4e0 at 1801ce4e0
 * undefined FUN_1801ce4e0(void)
 * Address ranges: 1801ce4e0-1801cebbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ce4e0(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  longlong *plVar4;
  longlong lVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar7 = 0;
  if (*(int *)(param_1 + 0x400) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0x3f8) + uVar7 * 8) != 0) {
        FUN_1801097b0(param_1,uVar7);
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x400));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x3f8));
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  lVar8 = param_1 + 0x1338;
  uVar7 = 0;
  do {
    if (*(longlong *)(lVar8 + uVar7 * 8) != 0) {
      uVar3 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11)(uVar3,uVar7,0,0,0,0,0,0);
      lVar5 = *(longlong *)(lVar8 + uVar7 * 8);
      uVar1 = 1 << (ulonglong)((uint)uVar7 & 0x1f);
      *(uint *)(lVar5 + 0x38) = *(uint *)(lVar5 + 0x38) & (uVar1 ^ 0xffffffff);
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)();
      *(undefined8 *)(lVar8 + uVar7 * 8) = 0;
      *(uint *)(param_1 + 0x67f4) = *(uint *)(param_1 + 0x67f4) & (uVar1 ^ 0xffffffff);
    }
    uVar1 = (uint)uVar7 + 1;
    uVar7 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  uVar7 = 0;
  do {
    if (*(longlong *)(param_1 + 0x13b8 + uVar7 * 8) != 0) {
      uVar3 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_01)(uVar3,uVar7,0,0,0);
      (*(code *)puVar2)();
      (*extraout_x11_02)();
      *(undefined8 *)(param_1 + 0x13b8 + uVar7 * 8) = 0;
      *(uint *)(param_1 + 0x6800) =
           *(uint *)(param_1 + 0x6800) & (1 << (ulonglong)((uint)uVar7 & 0x1f) ^ 0xffffffffU);
    }
    uVar1 = (uint)uVar7 + 1;
    uVar7 = (ulonglong)uVar1;
  } while (uVar1 < 5);
  lVar8 = param_1 + 0x66c8;
  uVar3 = 0x18021e000;
  uVar7 = 0;
  do {
    if (*(longlong *)(lVar8 + uVar7 * 8) != 0) {
      uVar3 = (*(code *)puVar2)(0x18021e000,*(undefined8 *)(param_1 + 0x28),uVar3);
      (*extraout_x11_03)(uVar3,uVar7,0,0,0);
      *(undefined4 *)(*(longlong *)(lVar8 + uVar7 * 8) + 0x84) = 0xffffffff;
      (*(code *)puVar2)();
      (*extraout_x11_04)();
      *(undefined8 *)(lVar8 + uVar7 * 8) = 0;
      uVar3 = extraout_x1;
    }
    *(undefined4 *)(param_1 + 0x6748 + uVar7 * 4) = 0;
    *(undefined4 *)(param_1 + 0x6788 + uVar7 * 4) = 0;
    uVar1 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  if (*(longlong *)(&DAT_000066c0 + param_1) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_05)(uVar3,0,0);
    *(undefined1 *)(*(longlong *)(&DAT_000066c0 + param_1) + 0x70) = 0;
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_06)();
    *(undefined8 *)(&DAT_000066c0 + param_1) = 0;
  }
  if (*(longlong *)(param_1 + 0xc490) != 0) {
    FUN_1801dcd50();
    *(undefined8 *)(param_1 + 0xc490) = 0;
  }
  if (*(longlong *)(param_1 + 0xc498) != 0) {
    FUN_1801dc858();
    *(undefined8 *)(param_1 + 0xc498) = 0;
  }
  if (*(longlong *)(param_1 + 0xc488) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_07)(uVar3,0);
    FUN_1801d7c40(*(undefined8 *)(param_1 + 0xc488));
    *(undefined8 *)(param_1 + 0xc488) = 0;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uVar3 = (*(code *)puVar2)(0x18021e000);
  (*extraout_x11_08)(uVar3,4,1,&local_88,&local_98);
  uVar3 = 0x18021e000;
  lVar8 = 0;
  do {
    lVar5 = *(longlong *)(param_1 + 0x30 + lVar8 * 8);
    if (lVar5 != 0) {
      lVar11 = *(longlong *)(lVar5 + 0x30);
      (*(code *)puVar2)(lVar5,uVar3);
      (*extraout_x11_09)();
      uVar3 = extraout_x1_00;
      if (lVar11 != 0) {
        (*(code *)puVar2)();
        (*extraout_x11_10)(lVar11);
        uVar3 = extraout_x1_01;
      }
      *(undefined8 *)(param_1 + 0x30 + lVar8 * 8) = 0;
      *(undefined8 *)(param_1 + 0xc460 + lVar8 * 8) = 0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  uVar3 = 0;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x30);
    (*(code *)puVar2)(0x18021e000);
    uVar3 = (*extraout_x11_11)();
    if (lVar8 != 0) {
      (*(code *)puVar2)(0x18021e000);
      uVar3 = (*extraout_x11_12)(lVar8);
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0xc480) = 0;
  }
  uVar7 = 0;
  iVar6 = 0;
  if (*(int *)(param_1 + 0x68e8) != 0) {
    if (*(int *)(param_1 + 0x68e8) == 0) {
      lVar8 = 8;
      goto LAB_1801ce8fc;
    }
    do {
      iVar6 = (int)uVar7;
      lVar8 = *(longlong *)(param_1 + 0x68e0) + uVar7 * 0x898 + 0x10;
LAB_1801ce8fc:
      uVar3 = FUN_1801d59a0(uVar3,lVar8);
      uVar7 = (ulonglong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)(param_1 + 0x68e8));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x68d8));
  *(undefined8 *)(param_1 + 0x68d8) = 0;
  *(undefined8 *)(param_1 + 0x68e0) = 0;
  *(undefined4 *)(param_1 + 0x68e8) = 0;
  *(undefined4 *)(param_1 + 0x68ec) = 0;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x6900) != 0) {
    if (*(int *)(param_1 + 0x6900) == 0) {
      puVar9 = (undefined8 *)&DAT_00000008;
      goto LAB_1801ce960;
    }
    do {
      puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x68f8) + uVar7 * 0x18 + 0x10);
LAB_1801ce960:
      puVar9 = (undefined8 *)*puVar9;
      if (puVar9 != (undefined8 *)0x0) {
        FUN_18021c0c0(*puVar9);
        FUN_18021c0c0(puVar9,0x10);
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x6900));
  }
  uVar3 = FUN_18021c0c0(*(undefined8 *)(param_1 + 0x68f0));
  *(undefined8 *)(param_1 + 0x68f0) = 0;
  *(undefined8 *)(param_1 + 0x68f8) = 0;
  *(undefined4 *)(param_1 + 0x6900) = 0;
  *(undefined4 *)(param_1 + 0x6904) = 0;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x68c8) != 0) {
    if (*(int *)(param_1 + 0x68c8) == 0) {
      puVar9 = (undefined8 *)&DAT_00000008;
      goto LAB_1801ce9e0;
    }
    do {
      puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x68c0) + uVar7 * 0x18 + 0x10);
LAB_1801ce9e0:
      plVar4 = (longlong *)*puVar9;
      uVar10 = 0;
      if ((int)plVar4[1] != 0) {
        do {
          uVar3 = FUN_1801d59a0(uVar3,*plVar4 + uVar10 * 0x888);
          plVar4 = (longlong *)*puVar9;
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(plVar4 + 1));
      }
      if (plVar4 != (longlong *)0x0) {
        FUN_18021c0c0(*plVar4);
        uVar3 = FUN_18021c0c0(plVar4,0x10);
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x68c8));
  }
  uVar3 = FUN_18021c0c0(*(undefined8 *)(param_1 + 0x68b8));
  *(undefined8 *)(param_1 + 0x68b8) = 0;
  *(undefined8 *)(param_1 + 0x68c0) = 0;
  *(undefined4 *)(param_1 + 0x68c8) = 0;
  *(undefined4 *)(param_1 + 0x68cc) = 0;
  uVar7 = 0;
  iVar6 = 0;
  if (*(int *)(param_1 + 0x6940) != 0) {
    if (*(int *)(param_1 + 0x6940) == 0) {
      lVar8 = 8;
      goto LAB_1801cea88;
    }
    do {
      iVar6 = (int)uVar7;
      lVar8 = *(longlong *)(param_1 + 0x6938) + uVar7 * 0x248 + 0x10;
LAB_1801cea88:
      uVar3 = FUN_1801d6308(uVar3,lVar8);
      uVar7 = (ulonglong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)(param_1 + 0x6940));
  }
  uVar3 = FUN_18021c0c0(*(undefined8 *)(param_1 + 0x6930));
  *(undefined8 *)(param_1 + 0x6930) = 0;
  *(undefined8 *)(param_1 + 0x6938) = 0;
  *(undefined4 *)(param_1 + 0x6940) = 0;
  *(undefined4 *)(param_1 + 0x6944) = 0;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x6920) != 0) {
    if (*(int *)(param_1 + 0x6920) == 0) {
      puVar9 = (undefined8 *)&DAT_00000008;
      goto LAB_1801ceaf0;
    }
    do {
      puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x6918) + uVar7 * 0x18 + 0x10);
LAB_1801ceaf0:
      plVar4 = (longlong *)*puVar9;
      uVar10 = 0;
      if ((int)plVar4[1] != 0) {
        do {
          uVar3 = FUN_1801d6308(uVar3,*plVar4 + uVar10 * 0x238);
          plVar4 = (longlong *)*puVar9;
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(plVar4 + 1));
      }
      if (plVar4 != (longlong *)0x0) {
        FUN_18021c0c0(*plVar4);
        uVar3 = FUN_18021c0c0(plVar4,0x10);
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x6920));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x6910));
  *(undefined8 *)(param_1 + 0x6910) = 0;
  *(undefined8 *)(param_1 + 0x6918) = 0;
  *(undefined4 *)(param_1 + 0x6920) = 0;
  *(undefined4 *)(param_1 + 0x6924) = 0;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x6954) != 0) {
    do {
      FUN_1801dc858(*(undefined8 *)(*(longlong *)(param_1 + 0x6948) + uVar7 * 0x18 + 0x10));
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x6954));
  }
  *(undefined4 *)(param_1 + 0x6954) = 0;
  return;
}

