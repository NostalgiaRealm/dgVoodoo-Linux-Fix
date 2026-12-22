/*
 * FUN_18002aa78 at 18002aa78
 * undefined __cdecl FUN_18002aa78(longlong param_1, uint param_2, undefined1[16] * param_3, undefined8 * param_4)
 * Address ranges: 18002aa78-18002aed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002aa78(longlong param_1,uint param_2,undefined1 (*param_3) [16],undefined8 *param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  HANDLE hEvent;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 uVar20;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar21 [16];
  int local_8c;
  uint local_88;
  undefined8 *local_78;
  undefined8 *local_68;
  longlong local_60;
  undefined4 local_58;
  
  FUN_180028000(param_1 + 0x34e8);
  lVar11 = *(longlong *)(param_1 + 0x31c0);
  local_78 = (undefined8 *)0x0;
  local_8c = 0;
  local_88 = 0;
  FUN_180040e20((uint *)(lVar11 + 0x12c0));
  if (*(char *)(lVar11 + 0x1500) == '\0') {
    bVar5 = false;
    uVar8 = 0;
  }
  else {
    uVar8 = param_2 >> 2;
    auVar17 = ZEXT516(0) << 8;
    auVar16._8_4_ = 0xffffffff;
    auVar16._0_8_ = 0xffffffffffffffff;
    auVar16._12_4_ = 0xffffffff;
    pauVar9 = param_3;
    while (uVar8 != 0) {
      uVar8 = uVar8 - 1;
      auVar17 = NEON_umax(auVar17,*pauVar9,4);
      auVar16 = NEON_umin(auVar16,*pauVar9,4);
      pauVar9 = pauVar9 + 1;
    }
    auVar18._8_8_ = auVar17._8_8_;
    auVar18._0_8_ = auVar17._8_8_;
    uVar8 = param_2 & 3;
    auVar21 = NEON_umax(auVar18,auVar17,4);
    auVar19._8_8_ = auVar16._8_8_;
    auVar19._0_8_ = auVar16._8_8_;
    auVar19 = NEON_umin(auVar19,auVar16,4);
    uVar20 = auVar21._4_4_;
    auVar17._4_4_ = uVar20;
    auVar17._0_4_ = uVar20;
    auVar17._8_4_ = uVar20;
    auVar17._12_4_ = uVar20;
    auVar16 = NEON_umax(auVar17,auVar21,4);
    uVar20 = auVar19._4_4_;
    auVar21._4_4_ = uVar20;
    auVar21._0_4_ = uVar20;
    auVar21._8_4_ = uVar20;
    auVar21._12_4_ = uVar20;
    auVar17 = NEON_umin(auVar21,auVar19,4);
    while (uVar8 != 0) {
      uVar8 = uVar8 - 1;
      puVar4 = *pauVar9;
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
      auVar16 = NEON_umax(auVar16,ZEXT416(*(uint *)puVar4),4);
      auVar17 = NEON_umin(auVar17,ZEXT416(*(uint *)puVar4),4);
    }
    local_88 = auVar17._0_4_;
    local_8c = auVar16._0_4_ + (1 - local_88);
    iVar3 = local_8c * 0x3c;
    uVar8 = iVar3 + (param_2 + 8) * 4;
    local_78 = (undefined8 *)
               ((longlong)param_4 + ((ulonglong)local_88 * 0x10 - (ulonglong)local_88) * 4);
    if (uVar8 < 0x3f00) {
      lVar11 = *(longlong *)(param_1 + 0x31c0);
      puVar1 = (uint *)(lVar11 + 0x12c0);
      if (*(char *)(lVar11 + 0x1500) != '\0') {
        if (uVar8 == 0) {
          uVar10 = 0x10;
        }
        else {
          uVar10 = (uVar8 + 7 & 0xfffffff8) + 0x18;
        }
        puVar6 = (undefined8 *)FUN_180040ce0((longlong)puVar1,uVar10);
        if (puVar6 != (undefined8 *)0x0) {
          FUN_180060970((uint *)(lVar11 + 0x1300));
          puVar6[1] = (ulonglong)uVar10;
          lVar15 = 2;
          if (uVar8 != 0) {
            lVar15 = 3;
          }
          piVar2 = (int *)(puVar6 + lVar15);
          *piVar2 = iVar3;
          *(longlong *)(piVar2 + 1) = param_1;
          piVar2[3] = param_2;
          puVar14 = (undefined8 *)((longlong)piVar2 + 0x17U & 0xfffffffffffffff8);
          if (uVar8 != 0) {
            puVar6[2] = puVar14;
            uVar7 = thunk_FUN_180001270(puVar14,local_78,(ulonglong)(uint)(local_8c * 0x3c));
            FUN_18001a1e8(uVar7,(undefined8 *)param_3,
                          (undefined8 *)
                          ((longlong)puVar14 + (ulonglong)(uint)(local_8c * 0x3c) + 0xf &
                          0xfffffffffffffff0),param_2,-local_88);
            puVar14 = (undefined8 *)(((ulonglong)(uVar8 + 7) & 0xfffffff8) + (longlong)puVar14);
          }
          *puVar14 = 0;
          *puVar6 = FUN_18002aed8;
          *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar14
          ;
          if (*(char *)(lVar11 + 0x1501) == '\0') goto LAB_18002ad44;
          *puVar1 = 0;
          hEvent = *(HANDLE *)(lVar11 + 0x1380);
          goto LAB_18002aca0;
        }
        *puVar1 = 0;
        Sleep(100);
        FUN_180040e20(puVar1);
      }
      plVar13 = *(longlong **)(lVar11 + 0x14e0);
      uVar12 = (ulonglong)(uVar8 != 0) * 8;
      *(int *)(plVar13 + (uVar8 != 0)) = iVar3;
      *(longlong *)((longlong)plVar13 + uVar12 + 4) = param_1;
      *(uint *)((longlong)plVar13 + uVar12 + 0xc) = param_2;
      if (uVar8 != 0) {
        puVar6 = (undefined8 *)((uVar12 | 0x10) + (longlong)plVar13);
        *plVar13 = (longlong)puVar6;
        uVar7 = thunk_FUN_180001270(puVar6,local_78,(ulonglong)(uint)(local_8c * 0x3c));
        FUN_18001a1e8(uVar7,(undefined8 *)param_3,
                      (undefined8 *)
                      ((longlong)puVar6 + (ulonglong)(uint)(local_8c * 0x3c) + 0xf &
                      0xfffffffffffffff0),param_2,-local_88);
      }
      FUN_18002aed8(plVar13);
LAB_18002ad44:
      *puVar1 = 0;
      return;
    }
    bVar5 = true;
  }
  puVar6 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  local_60 = 0;
  local_58 = 0;
  pauVar9 = param_3;
  if ((bVar5) &&
     (bVar5 = FUN_180054c60((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar8,
                            (longlong *)&local_68), puVar6 = local_68, bVar5)) {
    uVar7 = thunk_FUN_180001270(local_68,local_78,(ulonglong)(uint)(local_8c * 0x3c));
    pauVar9 = (undefined1 (*) [16])
              ((longlong)puVar6 + (ulonglong)(uint)(local_8c * 0x3c) + 0xf & 0xfffffffffffffff0);
    FUN_18001a1e8(uVar7,(undefined8 *)param_3,(undefined8 *)pauVar9,param_2,-local_88);
    param_4 = puVar6;
  }
  uVar20 = local_58;
  lVar11 = local_60;
  lVar15 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar15 + 0x12c0);
  if (*(char *)(lVar15 + 0x1500) != '\0') {
    puVar14 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x30);
    if (puVar14 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar15 + 0x1300));
      puVar14[1] = 0x30;
      puVar14[2] = param_1;
      *(uint *)(puVar14 + 3) = param_2;
      *(undefined1 (**) [16])((longlong)puVar14 + 0x1c) = pauVar9;
      *(undefined8 **)((longlong)puVar14 + 0x24) = param_4;
      *(undefined8 **)((longlong)puVar14 + 0x2c) = puVar6;
      puVar6 = (undefined8 *)((longlong)puVar14 + 0x47U & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar14 + 0x34) = uVar20;
      puVar14[7] = lVar11;
      *puVar6 = 0;
      *puVar14 = FUN_18002aef8;
      *(undefined8 **)(lVar15 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar15 + 0x1501) != '\0') {
        *puVar1 = 0;
        hEvent = *(HANDLE *)(lVar15 + 0x1380);
LAB_18002aca0:
        SetEvent(hEvent);
        return;
      }
      goto LAB_18002aeb8;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar13 = *(longlong **)(lVar15 + 0x14e0);
  *plVar13 = param_1;
  *(uint *)(plVar13 + 1) = param_2;
  *(undefined1 (**) [16])((longlong)plVar13 + 0xc) = pauVar9;
  *(undefined8 **)((longlong)plVar13 + 0x14) = param_4;
  *(undefined8 **)((longlong)plVar13 + 0x1c) = puVar6;
  *(undefined4 *)((longlong)plVar13 + 0x24) = uVar20;
  plVar13[5] = lVar11;
  FUN_18002aef8(plVar13);
LAB_18002aeb8:
  *puVar1 = 0;
  return;
}

