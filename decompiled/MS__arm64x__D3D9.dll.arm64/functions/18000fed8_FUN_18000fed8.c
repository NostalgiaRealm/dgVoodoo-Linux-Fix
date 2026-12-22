/*
 * FUN_18000fed8 at 18000fed8
 * undefined FUN_18000fed8(void)
 * Address ranges: 18000fed8-180010503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18000fed8(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,int param_5,
             int param_6,ulonglong *param_7,undefined8 *param_8,undefined1 param_9,int param_10,
             longlong param_11,ulonglong *param_12)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  ulonglong *puVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  uint uVar19;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  ulonglong *local_b0;
  undefined8 local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  uint3 local_78;
  undefined1 uStack_75;
  undefined1 local_74;
  undefined8 local_70;
  ulonglong *puStack_68;
  undefined8 *local_60;
  undefined1 local_58;
  
  local_b0 = param_7;
  if (param_11 == 0) {
    param_11 = param_1[0x11];
  }
  else {
    uVar16 = 0;
    if (*(uint *)(param_1 + 0x23) != 0) {
      do {
        if (*(longlong *)(param_1[0x22] + uVar16 * 8) == param_11) {
          if ((int)uVar16 != -1) goto LAB_180010000;
          break;
        }
        uVar19 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar19;
      } while (uVar19 < *(uint *)(param_1 + 0x23));
    }
    cVar7 = (**(code **)(*(longlong *)param_1[0x10] + 0xc0))
                      ((longlong *)param_1[0x10],param_11,(int)param_1[0x18],(int)param_1[3],
                       *(undefined4 *)((longlong)param_1 + 0x14),
                       *(undefined4 *)((longlong)param_1 + 0xec),(int)param_1[0x1e],
                       *(char *)((longlong)param_1 + 0xf9) == '\0');
    if (cVar7 != '\0') {
      iVar12 = *(int *)((longlong)param_1 + 0x11c);
      if ((int)param_1[0x23] == iVar12) {
        uVar19 = iVar12 << 1;
        if (iVar12 == 0) {
          uVar19 = 0x10;
        }
        lVar17 = CONCAT44(0,uVar19) << 3;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = CONCAT44(0,uVar19);
        if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
          lVar17 = -1;
        }
        lVar17 = thunk_FUN_1800ffaf8(lVar17);
        if (lVar17 == 0) goto LAB_180010000;
        thunk_FUN_1800013f0(lVar17,param_1[0x22],
                            (ulonglong)*(uint *)((longlong)param_1 + 0x11c) << 3);
        thunk_FUN_1800ffb38(param_1[0x22]);
        param_1[0x22] = lVar17;
        *(uint *)((longlong)param_1 + 0x11c) = uVar19;
      }
      *(longlong *)(param_1[0x22] + (ulonglong)*(uint *)(param_1 + 0x23) * 8) = param_11;
      *(int *)(param_1 + 0x23) = (int)param_1[0x23] + 1;
    }
  }
LAB_180010000:
  local_b4 = (int)param_1[0x15];
  uVar8 = *(undefined4 *)((longlong)param_1 + 0x14);
  local_c0 = (undefined4)param_1[3];
  uVar9 = *(undefined4 *)((longlong)param_1 + 0xb4);
  local_bc = *(int *)((longlong)param_1 + 0xac);
  lVar17 = param_1[0x16];
  plVar18 = (longlong *)param_1[0x10];
  local_d0 = CONCAT44(local_d0._4_4_,(int)param_1[0x18]);
  iVar12 = (int)param_1[0x12];
  local_b8 = *(int *)((longlong)param_1 + 0x94);
  if ((param_5 == -1) &&
     (param_5 = (**(code **)(**(longlong **)(param_2 + 8) + 0x10))(), param_5 == 0)) {
    param_5 = 1;
  }
  if ((param_6 == -1) &&
     (param_6 = (**(code **)(**(longlong **)(param_2 + 8) + 0x18))(), param_6 == 0)) {
    param_6 = 1;
  }
  puVar5 = local_b0;
  local_70 = *(undefined8 *)(param_2 + 8);
  puStack_68 = local_b0;
  local_58 = param_9;
  local_60 = param_8;
  plVar13 = (longlong *)
            (**(code **)(*plVar18 + 0x60))
                      (plVar18,param_11,param_5,param_6,local_d0 & 0xffffffff,local_c0,uVar8,
                       (int)lVar17,uVar9,&local_70);
  if (plVar13 == (longlong *)0x0) {
    uVar15 = 0;
  }
  else {
    cVar7 = (**(code **)(*plVar13 + 0x70))();
    if (cVar7 == '\0') {
      local_80 = 0;
      _local_78 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_90 = 0;
      local_74 = 1;
      if (puVar5 == (ulonglong *)0x0) {
        iVar3 = *(int *)(param_2 + 0x24);
        iVar2 = *(int *)(param_2 + 0x28);
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        (*__imp_USER32_dll_SetRect)(&local_90,0,0,iVar3,iVar2);
      }
      else {
        uStack_88 = puVar5[1];
        local_90 = *puVar5;
      }
      local_78 = (uint3)(byte)local_78;
      if (param_8 == (undefined8 *)0x0) {
        uVar8 = (**(code **)(*plVar13 + 0x18))(plVar13);
        uVar9 = (**(code **)(*plVar13 + 0x10))(plVar13);
        (*__imp_USER32_dll_SetRect)(&local_a0,0,0,uVar9,uVar8);
      }
      else {
        uStack_98 = param_8[1];
        local_a0 = *param_8;
      }
      (**(code **)(*plVar18 + 0x108))
                (plVar18,0,0,0,0,plVar13,*(undefined8 *)(param_2 + 8),&local_a0);
    }
    (*__imp_USER32_dll_GetCursorPos)(&local_d0);
    (*__imp_USER32_dll_MapWindowPoints)(0,param_11,&local_d0,1);
    if (local_b8 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180010200);
      (*pcVar6)();
    }
    iVar2 = 0;
    if (local_b8 != 0) {
      iVar2 = (local_d0._4_4_ * local_bc) / local_b8;
    }
    if (iVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18001021c);
      (*pcVar6)();
    }
    iVar3 = 0;
    if (iVar12 != 0) {
      iVar3 = ((int)local_d0 * local_b4) / iVar12;
    }
    (**(code **)(*plVar13 + 0x60))(plVar13,iVar3,iVar2);
    lVar14 = (**(code **)(*param_1 + 0x28))(param_1);
    lVar17 = DAT_180246e40;
    if (lVar14 != 0) {
      (*__imp_KERNEL32_dll_EnterCriticalSection)(DAT_180246e40 + 0x388);
      if (*(char *)(lVar17 + 0x7e9) != '\0') {
        (*__imp_USER32_dll_SendMessageW)(lVar14,0x401,0x44454745,plVar13);
      }
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar17 + 0x388);
    }
    lVar17 = (**(code **)(*param_1 + 0x28))(param_1);
    if (lVar17 != 0) {
      uVar16 = (**(code **)(*param_1 + 0x20))(param_1);
      lVar14 = DAT_180246e40;
      plVar18 = (longlong *)(&DAT_18024c930)[(uVar16 & 0xffffffff) * 0x4c];
      if ((param_10 == 0) && (*(char *)(DAT_180246e40 + 0x886) != '\0')) {
        param_10 = 1;
      }
      uVar19 = *(uint *)(DAT_180246e40 + 0x9d3);
      iVar12 = *(int *)(DAT_180246e40 + 0x9cf);
      uVar8 = 0;
      if (((iVar12 == 3) || (iVar12 == 2 && *(int *)(param_2 + 0x40) == 0x10)) ||
         ((iVar12 == 1 && *(int *)(param_2 + 0x40) == 0x10 &&
          (cVar7 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))
                             (*(longlong **)(param_2 + 8),*(undefined4 *)(param_2 + 0x2c),
                              *(undefined4 *)(param_2 + 0x30)), cVar7 != '\0')))) {
        if (*(int *)(lVar14 + 0x9cb) == 1) {
          uVar8 = 2;
        }
        else {
          uVar8 = 0;
          if (*(int *)(lVar14 + 0x9cb) == 2) {
            uVar8 = 4;
          }
        }
        if (uVar19 == 0) {
          uVar11 = *(uint *)(param_2 + 0x24);
          uVar1 = *(uint *)(param_2 + 0x28);
          local_b0 = *(ulonglong **)(param_2 + 8);
          uVar10 = (**(code **)(*local_b0 + 0x10))();
          if (uVar11 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180010388);
            (*pcVar6)();
          }
          uVar19 = 0;
          if (uVar11 != 0) {
            uVar19 = uVar10 / uVar11;
          }
          uVar11 = (**(code **)(*local_b0 + 0x18))();
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800103a8);
            (*pcVar6)();
          }
          uVar10 = 0;
          if (uVar1 != 0) {
            uVar10 = uVar11 / uVar1;
          }
          if (uVar19 == 0) {
            uVar19 = 1;
          }
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          if (uVar10 <= uVar19) {
            uVar19 = uVar10;
          }
        }
      }
      (**(code **)(**(longlong **)(param_2 + 8) + 0x40))
                (*(longlong **)(param_2 + 8),*(undefined4 *)(param_2 + 0x2c),
                 *(undefined4 *)(param_2 + 0x30),0);
      (*__imp_USER32_dll_SetRectEmpty)(&local_d0);
      if (((param_12 != (ulonglong *)0x0) &&
          (iVar12 = (*__imp_USER32_dll_IsRectEmpty)(), iVar12 == 0)) &&
         (((*(uint *)(lVar14 + 0x8c2) >> 2 & 1) != 0 ||
          (cVar7 = (**(code **)(*plVar13 + 0x28))(plVar13), cVar7 != '\0')))) {
        uStack_c8 = param_12[1];
        local_d0 = *param_12;
      }
      FUN_180028738(param_2);
      uVar16 = FUN_180028738(param_2);
      if ((uVar16 & 1) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(lVar14 + 0x89e);
      }
      uStack_88 = CONCAT44(uVar19,uVar8);
      local_a0 = *(undefined8 *)(param_2 + 8);
      local_80._0_5_ = CONCAT14(*(undefined1 *)(lVar14 + 0x883),uVar9);
      local_90 = uStack_c8;
      uStack_98 = local_d0;
      (**(code **)(*plVar18 + 0xf8))(plVar18,lVar17,plVar13,param_10,&local_a0);
    }
    uVar16 = (**(code **)(*param_1 + 0x20))(param_1);
    iVar12 = (**(code **)(*(longlong *)(&DAT_18024c930)[(uVar16 & 0xffffffff) * 0x4c] + 0x38))();
    if (iVar12 != 1) {
      (**(code **)(*plVar13 + 0x20))(plVar13);
    }
    uVar15 = 1;
  }
  return uVar15;
}

