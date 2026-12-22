/*
 * FUN_180118fb8 at 180118fb8
 * undefined FUN_180118fb8(void)
 * Address ranges: 180118fb8-1801192ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180118fb8(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,longlong param_5
             ,ulonglong param_6)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined4 uVar12;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  longlong lStack_90;
  longlong local_88;
  undefined8 uStack_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  if (param_5 != 0) {
    return 0x8876086c;
  }
  FUN_180117a78(auStack_a0);
  uVar12 = 0x88760868;
  if (*(char *)(*(longlong *)(param_1 + 0x50) + 0x6819) != '\0') goto LAB_1801192cc;
  uVar12 = 0x8876086c;
  uVar11 = 1;
  if (*(uint *)(param_1 + 0xcc) != 0) {
    do {
      if ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x58 + uVar11 * 8) + 8) + 0x100) >> 0xb &
          1) != 0) goto LAB_1801192cc;
      uVar7 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar7;
    } while (uVar7 <= *(uint *)(param_1 + 0xcc));
  }
  FUN_18010a670(*(longlong *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x60));
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  uVar7 = *(uint *)(param_1 + 0xc4);
  bVar2 = true;
  if (((param_6 & 0x104) == 0) || (bVar4 = false, uVar7 == 5)) {
    bVar4 = true;
  }
  if ((uVar7 < 6) && ((0x24U >> (ulonglong)(uVar7 & 0x1f) & 1) != 0)) {
LAB_1801190a0:
    bVar3 = false;
    if (param_2 == 0 && param_3 == 0) {
      bVar3 = bVar4;
    }
  }
  else {
    if (uVar7 == 1) {
      if (*(char *)(param_1 + 0xf9) == '\0') goto LAB_1801190a0;
    }
    else if (uVar7 != 3) goto LAB_1801192cc;
    bVar2 = false;
    bVar3 = bVar4;
  }
  if (bVar3) {
    if (bVar2) {
      plVar1 = (longlong *)(param_1 + 0x58);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      uVar7 = 1;
      uVar8 = *(undefined8 *)(*(longlong *)(*plVar1 + 8) + 0x70);
      if (*(int *)(param_1 + 0xcc) != 0) {
        uVar11 = 1;
        local_98 = param_4;
        lStack_90 = param_2;
        local_88 = param_3;
        uStack_80 = uVar8;
        do {
          (*(code *)puVar5)();
          (*extraout_x11_00)();
          uVar7 = (int)uVar11 - 1;
          FUN_180116ae8(plVar1[uVar7],*(undefined8 *)(*(longlong *)(plVar1[uVar11] + 8) + 0x70));
          FUN_18010a238(*(undefined8 *)(param_1 + 0x50),plVar1[uVar7]);
          uVar7 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar7;
          uVar8 = uStack_80;
        } while (uVar7 <= *(uint *)(param_1 + 0xcc));
      }
      lVar9 = param_1 + (ulonglong)(uVar7 - 1) * 8;
      FUN_180116ae8(*(undefined8 *)(lVar9 + 0x58),uVar8);
      FUN_18010a238(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(lVar9 + 0x58));
    }
    else {
      local_50 = 0;
      local_48 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      local_60 = 0;
      local_44 = 1;
      thunk_FUN_18021d300(&local_60,0,0,*(undefined4 *)(param_1 + 0x90),
                          *(undefined4 *)(param_1 + 0x94));
      if (param_2 != 0) {
        thunk_FUN_18021d314(&local_60,&local_60,param_2);
      }
      if (*(char *)(param_1 + 0xf9) == '\0') {
        thunk_FUN_18021d300(&local_70,0,0,*(undefined4 *)(param_1 + 0x90),
                            *(undefined4 *)(param_1 + 0x94));
        if (param_3 != 0) {
          thunk_FUN_18021d314(&local_70,&local_70,param_3);
        }
      }
      else {
        uStack_68 = uStack_58;
        local_70 = local_60;
      }
      puVar5 = __hybrid_os_arm64x_dispatch_icall;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11_01)();
      (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_02)();
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 8);
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x60) + 8);
      uVar8 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_03)(uVar8,0,0,0,0,*(undefined8 *)(lVar9 + 0x70),*(undefined8 *)(lVar10 + 0x70),
                         &local_70);
    }
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    thunk_FUN_18021ce3c(param_1 + 0x108);
    cVar6 = FUN_180119c80(param_1,*(undefined8 *)(param_1 + 0x58));
    uVar12 = 0;
    if (cVar6 == '\0') {
      uVar12 = 0x80004005;
    }
  }
LAB_1801192cc:
  FUN_180117b00(auStack_a0);
  return uVar12;
}

