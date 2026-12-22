/*
 * FUN_100f4ed0 at 100f4ed0
 * undefined FUN_100f4ed0(void)
 * Address ranges: 100f4ed0-100f5663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f4ed0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar10;
  uint uVar11;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar1 = (uint *)(param_1 + 0x3b8);
  uVar10 = 0;
  if (*puVar1 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x3b4) + uVar10 * 4) != 0) {
        FUN_1000d010(param_1,uVar10);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0x3b4));
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *puVar1 = 0;
  uVar10 = 0;
  do {
    piVar8 = (int *)(param_1 + uVar10 * 4 + 0x1258);
    if (*piVar8 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11)(uVar5,uVar10,0,0,0,0,0,0);
      uVar11 = 1 << (ulonglong)(uVar10 & 0x1f);
      *(uint *)(*piVar8 + 0x2c) = *(uint *)(*piVar8 + 0x2c) & (uVar11 ^ 0xffffffff);
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5);
      *piVar8 = 0;
      *(uint *)(param_1 + 0x6678) = *(uint *)(param_1 + 0x6678) & (uVar11 ^ 0xffffffff);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x10);
  uVar10 = 0;
  do {
    piVar8 = (int *)(param_1 + uVar10 * 4 + 0x1298);
    if (*piVar8 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_01)(uVar5,uVar10,0,0,0);
      uVar5 = (*pcVar4)();
      (*extraout_w11_02)(uVar5);
      *piVar8 = 0;
      *(uint *)(param_1 + 0x6684) =
           *(uint *)(param_1 + 0x6684) & (1 << (ulonglong)(uVar10 & 0x1f) ^ 0xffffffffU);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 5);
  uVar10 = 0;
  do {
    iVar7 = param_1 + uVar10 * 4;
    if (*(int *)(iVar7 + 26000) != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_03)(uVar5,uVar10,0,0,0);
      *(undefined4 *)(*(int *)(iVar7 + 26000) + 0x5c) = 0xffffffff;
      uVar5 = (*pcVar4)();
      (*extraout_w11_04)(uVar5);
      *(undefined4 *)(iVar7 + 26000) = 0;
    }
    uVar10 = uVar10 + 1;
    *(undefined4 *)(iVar7 + 0x65d0) = 0;
    *(undefined4 *)(iVar7 + 0x6610) = 0;
  } while (uVar10 < 0x10);
  if (*(int *)(&DAT_0000658c + param_1) != 0) {
    uVar5 = (*pcVar4)();
    (*extraout_w11_05)(uVar5,0,0);
    *(undefined1 *)(*(int *)(&DAT_0000658c + param_1) + 0x48) = 0;
    uVar5 = (*pcVar4)();
    (*extraout_w11_06)(uVar5);
    *(undefined4 *)(&DAT_0000658c + param_1) = 0;
  }
  if (*(int *)(param_1 + 0xc288) != 0) {
    FUN_101076d0(*(int *)(param_1 + 0xc288));
    *(undefined4 *)(param_1 + 0xc288) = 0;
  }
  if (*(int *)(param_1 + 0xc28c) != 0) {
    FUN_10107220(*(int *)(param_1 + 0xc28c));
    *(undefined4 *)(param_1 + 0xc28c) = 0;
  }
  if (*(int *)(param_1 + 0xc284) != 0) {
    uVar5 = (*pcVar4)();
    (*extraout_w11_07)(uVar5,0);
    FUN_10100930(*(undefined4 *)(param_1 + 0xc284));
    *(undefined4 *)(param_1 + 0xc284) = 0;
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_80 = 0;
  local_78 = 0;
  uVar5 = (*pcVar4)();
  uVar6 = (*extraout_w11_08)(uVar5,4,1,&local_70,&local_80);
  uVar10 = 0;
  do {
    iVar7 = param_1 + uVar10 * 4;
    piVar8 = (int *)(iVar7 + 0x18);
    iVar2 = *piVar8;
    if (iVar2 != 0) {
      uVar6 = FUN_1000bd80(param_1,iVar2);
      *piVar8 = 0;
      *(undefined4 *)(iVar7 + 0xc270) = 0;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 4);
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 != 0) {
    uVar6 = FUN_1000bd80(param_1,iVar7);
    *(int *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0xc280) = 0;
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 0x6734) != 0) {
    if (*(int *)(param_1 + 0x6734) == 0) {
      iVar7 = 8;
      goto LAB_100f5370;
    }
    do {
      iVar7 = *(int *)(param_1 + 0x6730) + (uVar10 * 0x880 | 0x10);
LAB_100f5370:
      uVar6 = FUN_100ff200(uVar6,iVar7);
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x6734));
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0x672c));
  *(undefined8 *)(param_1 + 0x672c) = 0;
  *(undefined4 *)(param_1 + 0x6734) = 0;
  *(undefined4 *)(param_1 + 0x6738) = 0;
  uVar10 = 0;
  if (*(int *)(param_1 + 0x6744) != 0) {
    if (*(int *)(param_1 + 0x6744) == 0) {
      piVar8 = (int *)&DAT_00000008;
      goto LAB_100f53dc;
    }
    do {
      piVar8 = (int *)(*(int *)(param_1 + 0x6740) + uVar10 * 0x18 + 0x10);
LAB_100f53dc:
      puVar3 = (undefined4 *)*piVar8;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10156270(*puVar3);
        FUN_10156200(puVar3,0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x6744));
  }
  uVar6 = FUN_10156270(*(undefined4 *)(param_1 + 0x673c));
  *(undefined8 *)(param_1 + 0x673c) = 0;
  *(undefined4 *)(param_1 + 0x6744) = 0;
  *(undefined4 *)(param_1 + 0x6748) = 0;
  uVar10 = 0;
  if (*(int *)(param_1 + 0x6720) != 0) {
    if (*(int *)(param_1 + 0x6720) == 0) {
      piVar8 = (int *)&DAT_00000008;
      goto LAB_100f5460;
    }
    do {
      piVar8 = (int *)(*(int *)(param_1 + 0x671c) + uVar10 * 0x18 + 0x10);
LAB_100f5460:
      piVar9 = (int *)*piVar8;
      if (piVar9[1] != 0) {
        uVar11 = 0;
        do {
          uVar6 = FUN_100ff200(uVar6,*piVar9 + uVar11 * 0x870);
          piVar9 = (int *)*piVar8;
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)piVar9[1]);
      }
      if (piVar9 != (int *)0x0) {
        FUN_10156270(*piVar9);
        uVar6 = FUN_10156200(piVar9,0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x6720));
  }
  uVar6 = FUN_10156270(*(undefined4 *)(param_1 + 0x6718));
  *(undefined4 *)(param_1 + 0x6718) = 0;
  *(undefined4 *)(param_1 + 0x671c) = 0;
  *(undefined4 *)(param_1 + 0x6720) = 0;
  *(undefined4 *)(param_1 + 0x6724) = 0;
  uVar10 = 0;
  if (*(int *)(param_1 + 0x676c) != 0) {
    if (*(int *)(param_1 + 0x676c) == 0) {
      iVar7 = 8;
      goto LAB_100f551c;
    }
    do {
      iVar7 = *(int *)(param_1 + 0x6768) + uVar10 * 0x238 + 0x10;
LAB_100f551c:
      uVar6 = FUN_100ff348(uVar6,iVar7);
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x676c));
  }
  uVar6 = FUN_10156270(*(undefined4 *)(param_1 + 0x6764));
  *(undefined8 *)(param_1 + 0x6764) = 0;
  *(undefined4 *)(param_1 + 0x676c) = 0;
  *(undefined4 *)(param_1 + 0x6770) = 0;
  uVar10 = 0;
  if (*(int *)(param_1 + 0x6758) != 0) {
    if (*(int *)(param_1 + 0x6758) == 0) {
      piVar8 = (int *)&DAT_00000008;
      goto LAB_100f558c;
    }
    do {
      piVar8 = (int *)(*(int *)(param_1 + 0x6754) + uVar10 * 0x18 + 0x10);
LAB_100f558c:
      piVar9 = (int *)*piVar8;
      if (piVar9[1] != 0) {
        uVar11 = 0;
        do {
          uVar6 = FUN_100ff348(uVar6,*piVar9 + uVar11 * 0x228);
          piVar9 = (int *)*piVar8;
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)piVar9[1]);
      }
      if (piVar9 != (int *)0x0) {
        FUN_10156270(*piVar9);
        uVar6 = FUN_10156200(piVar9,0xc);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x6758));
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0x6750));
  *(undefined4 *)(param_1 + 0x6750) = 0;
  *(undefined4 *)(param_1 + 0x6754) = 0;
  *(undefined4 *)(param_1 + 0x6758) = 0;
  *(undefined4 *)(param_1 + 0x675c) = 0;
  uVar10 = 0;
  if (*(int *)(param_1 + 0x677c) != 0) {
    do {
      FUN_10107220(*(undefined4 *)(*(int *)(param_1 + 0x6774) + uVar10 * 0x10 + 0xc));
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x677c));
  }
  *(undefined4 *)(param_1 + 0x677c) = 0;
  return;
}

