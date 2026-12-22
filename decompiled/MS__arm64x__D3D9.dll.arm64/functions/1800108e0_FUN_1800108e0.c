/*
 * FUN_1800108e0 at 1800108e0
 * undefined FUN_1800108e0(void)
 * Address ranges: 1800108e0-180010f5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800108e0(longlong *param_1,byte param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  code *pcVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  int local_70;
  ulonglong local_6c;
  undefined4 local_64;
  int iStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  
  FUN_18000eb00(auStack_b0);
  lVar12 = DAT_180246e40;
  *(uint *)((longlong)param_1 + 0x14) = *(uint *)(DAT_180246e40 + 0x8c2) >> 2 & 1;
  *(uint *)(param_1 + 3) = *(uint *)(DAT_180246e40 + 0x8c6) & 1;
  iVar11 = *(int *)(lVar12 + 0x160);
  *(int *)(lVar12 + 0x160) = iVar11 + 1;
  if ((iVar11 == 0) && (*(char *)(lVar12 + 0x825) != '\0')) {
    uVar10 = (*__imp_KERNEL32_dll_SetThreadExecutionState)(0x80000002);
    *(undefined4 *)(lVar12 + 0x15c) = uVar10;
  }
  uStack_a4 = (undefined4)param_1[0x12];
  uStack_9c = *(undefined4 *)((longlong)param_1 + 0x94);
  bVar8 = true;
  iVar11 = (int)param_1[0x1c];
  local_5c = *(undefined4 *)((longlong)param_1 + 0xe4);
  uVar19 = 0;
  local_6c = 0x100000001;
  local_a8 = (undefined4)param_1[0x15];
  local_a0 = *(undefined4 *)((longlong)param_1 + 0xac);
  local_64 = 0;
  iStack_60 = iVar11;
  uStack_58 = uStack_a4;
  local_54 = uStack_9c;
  if (*(int *)((longlong)param_1 + 0xcc) == -1) {
LAB_180010a30:
    bVar8 = true;
    iVar5 = *(int *)((longlong)param_1 + 0xdc);
    if (iVar5 != 0) {
      if ((param_3 & 1) != 0) {
        local_6c = local_6c | 0x200000000;
        puVar4 = (undefined4 *)0x0;
        if (param_2 == 0) {
          puVar4 = &local_a8;
        }
        local_70 = iVar5;
        lVar12 = (**(code **)(*param_1 + 0xa8))
                           (param_1,&local_70,puVar4,*(undefined4 *)((longlong)param_1 + 0xd4),
                            iVar5 == 0x46 && iVar11 == 0,0xffffffff);
        bVar8 = lVar12 != 0;
        param_1[0xf] = lVar12;
      }
      if (!bVar8) goto LAB_180010dd4;
    }
    lVar12 = DAT_180246e40;
    uVar19 = 0;
    lVar20 = param_1[0x11];
    uVar1 = *(uint *)(DAT_180246e40 + 0x148);
    if (uVar1 != 0) {
      do {
        if (*(longlong *)(*(longlong *)(DAT_180246e40 + 0x140) + uVar19 * 0x18) == lVar20)
        goto LAB_180010bc8;
        uVar2 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar2;
      } while (uVar2 < uVar1);
    }
    if ((uint)uVar19 == uVar1) {
      iVar11 = (*__imp_USER32_dll_IsWindowUnicode)(lVar20);
      local_80 = CONCAT44(CONCAT31(local_80._5_3_,iVar11 != 0),*(int *)(lVar12 + 0x158));
      *(int *)(lVar12 + 0x158) = *(int *)(lVar12 + 0x158) + 1;
      iVar11 = (*__imp_USER32_dll_IsWindowUnicode)(lVar20);
      pcVar17 = __imp_USER32_dll_GetWindowLongPtrA;
      if (iVar11 != 0) {
        pcVar17 = __imp_USER32_dll_GetWindowLongPtrW;
      }
      lVar13 = (*pcVar17)(lVar20,0xfffffffc);
      iVar11 = *(int *)(lVar12 + 0x14c);
      if (*(int *)(lVar12 + 0x148) == iVar11) {
        uVar1 = iVar11 << 1;
        if (iVar11 == 0) {
          uVar1 = 0x10;
        }
        lVar18 = CONCAT44(0,uVar1) * 0x18;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = CONCAT44(0,uVar1);
        if (SUB168(auVar6 * ZEXT816(0x18),8) != 0) {
          lVar18 = -1;
        }
        lVar18 = thunk_FUN_1800ffaf8(lVar18);
        if (lVar18 == 0) goto LAB_180010bc8;
        thunk_FUN_1800013f0(lVar18,*(undefined8 *)(lVar12 + 0x140),
                            (ulonglong)*(uint *)(lVar12 + 0x14c) * 0x18);
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar12 + 0x140));
        *(longlong *)(lVar12 + 0x140) = lVar18;
        *(uint *)(lVar12 + 0x14c) = uVar1;
      }
      plVar3 = (longlong *)
               (*(longlong *)(lVar12 + 0x140) + (ulonglong)*(uint *)(lVar12 + 0x148) * 0x18);
      plVar3[1] = lVar13;
      *plVar3 = lVar20;
      plVar3[2] = local_80;
      *(int *)(lVar12 + 0x148) = *(int *)(lVar12 + 0x148) + 1;
    }
LAB_180010bc8:
    cVar9 = (**(code **)(*(longlong *)param_1[0x10] + 0xc0))
                      ((longlong *)param_1[0x10],param_1[0x11],(int)param_1[0x18],(int)param_1[3],
                       *(undefined4 *)((longlong)param_1 + 0x14),
                       *(undefined4 *)((longlong)param_1 + 0xec),(int)param_1[0x1e],
                       *(char *)((longlong)param_1 + 0xf9) == '\0');
    if (cVar9 != '\0') {
      (**(code **)(*(longlong *)param_1[0x10] + 0xe0))
                ((longlong *)param_1[0x10],param_1[0x11],(int)param_1[0x17],
                 *(undefined4 *)((longlong)param_1 + 0xbc));
      *(int *)(param_1 + 2) = (int)param_1[0x1e];
      FUN_1800fccf8(lVar12,param_1[0x11]);
      if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
        lVar20 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_1[0x11],0xffffffec);
        if (lVar20 != 0x40300) {
          (*__imp_USER32_dll_SetWindowLongPtrW)(param_1[0x11],0xffffffec,0x40300);
        }
        uVar19 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_1[0x11],0xfffffff0);
        if ((uVar19 & 0xcf0000) != 0xcf0000) {
          (*__imp_USER32_dll_SetWindowLongPtrW)(param_1[0x11],0xfffffff0,0xcf0000);
        }
      }
      lVar20 = (**(code **)(*(longlong *)param_1[0x10] + 0x60))
                         ((longlong *)param_1[0x10],param_1[0x11],(int)param_1[0x15],
                          *(undefined4 *)((longlong)param_1 + 0xac),(int)param_1[0x18],
                          (int)param_1[3],*(undefined4 *)((longlong)param_1 + 0x14),
                          (int)param_1[0x16],*(undefined4 *)((longlong)param_1 + 0xb4),0);
      param_1[0x20] = lVar20;
      if (lVar20 != 0) {
        if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
          iVar11 = (*__imp_USER32_dll_IsWindowVisible)(param_1[0x11]);
          if (iVar11 == 0) {
            (*__imp_USER32_dll_ShowWindow)(param_1[0x11],1);
          }
          local_80 = param_1[0x14];
          local_90 = param_1[0x15];
          lStack_88 = param_1[0x16];
          *(byte *)(param_1 + 8) = param_2 ^ 1;
          FUN_180026fb0(param_1);
          if ((*(char *)(lVar12 + 0x9f6) == '\0') && (*(char *)((longlong)param_1 + 0xfa) == '\0'))
          {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
          cVar9 = (**(code **)(*(longlong *)param_1[0x10] + 0xe8))
                            ((longlong *)param_1[0x10],param_1[0x11],&local_90,uVar15);
          if (cVar9 == '\0') {
            bVar8 = false;
          }
          FUN_180027010(param_1);
          FUN_180027068(param_1);
          if ((*(char *)(lVar12 + 0x9f6) != '\0') && (*(char *)((longlong)param_1 + 0xfa) == '\0'))
          {
            (*__imp_USER32_dll_PostMessageW)(param_1[0x11],0x400,0x44454745,0);
          }
          if (!bVar8) {
            (**(code **)(*(longlong *)param_1[0x20] + 0x20))();
            param_1[0x20] = 0;
            goto LAB_180010dc4;
          }
        }
        iVar11 = FUN_180001330(&DAT_180246e20);
        puVar14 = DAT_180246e30;
        if (iVar11 == 1) {
          puVar14 = (undefined8 *)FUN_1800ffaf8(0x90);
          lVar12 = DAT_180246e40;
          if (puVar14 == (undefined8 *)0x0) {
            DAT_180246e30 = (undefined8 *)0x0;
            puVar14 = (undefined8 *)0x0;
          }
          else {
            puVar14[2] = 0;
            puVar14[3] = 0;
            DAT_180246e30 = puVar14;
            *puVar14 = &PTR_FUN_18022cf90;
            puVar14[1] = lVar12;
            puVar14[5] = 0;
            puVar14[4] = 0;
            puVar14[7] = 0;
            puVar14[6] = 0;
            *(undefined4 *)(puVar14 + 8) = 0;
            puVar14[10] = 0;
            puVar14[9] = 0;
            puVar14[0xc] = 0;
            puVar14[0xb] = 0;
            puVar14[0xe] = 0;
            puVar14[0xd] = 0;
            puVar14[0x10] = 0;
            puVar14[0xf] = 0;
            puVar14[0x11] = 0;
          }
        }
        plVar3 = (longlong *)0x0;
        if (param_1 != (longlong *)0x0) {
          plVar3 = param_1 + 9;
        }
        if (puVar14 != (undefined8 *)0x0) {
          iVar11 = *(int *)((longlong)puVar14 + 0x1c);
          if (*(int *)(puVar14 + 3) == iVar11) {
            uVar1 = iVar11 << 1;
            if (iVar11 == 0) {
              uVar1 = 0x10;
            }
            lVar12 = CONCAT44(0,uVar1) << 3;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = CONCAT44(0,uVar1);
            if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
              lVar12 = -1;
            }
            lVar12 = thunk_FUN_1800ffaf8(lVar12);
            if (lVar12 == 0) goto LAB_180010f28;
            thunk_FUN_1800013f0(lVar12,puVar14[2],
                                (ulonglong)*(uint *)((longlong)puVar14 + 0x1c) << 3);
            thunk_FUN_1800ffb38(puVar14[2]);
            puVar14[2] = lVar12;
            *(uint *)((longlong)puVar14 + 0x1c) = uVar1;
          }
          *(longlong **)(puVar14[2] + (ulonglong)*(uint *)(puVar14 + 3) * 8) = plVar3;
          *(int *)(puVar14 + 3) = *(int *)(puVar14 + 3) + 1;
        }
LAB_180010f28:
        if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
LAB_180010f4c:
          uVar16 = 1;
        }
        else {
          lVar12 = (*__imp_USER32_dll_GetActiveWindow)();
          uVar16 = 0;
          if (lVar12 == param_1[0x11]) goto LAB_180010f4c;
        }
        *(undefined1 *)((longlong)param_1 + 0x131) = uVar16;
        uVar15 = 1;
        goto LAB_180010e08;
      }
LAB_180010dc4:
      (**(code **)(*(longlong *)param_1[0x10] + 200))((longlong *)param_1[0x10],param_1[0x11]);
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
    if (param_2 == 0) {
      puVar4 = &local_a8;
    }
    do {
      if (!bVar8) goto LAB_180010dd4;
      local_70 = (int)param_1[0x1b];
      if ((((char)param_1[0x1f] == '\0') || (iVar11 != 0)) && ((int)uVar19 != 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      lVar12 = (**(code **)(*param_1 + 0xa8))
                         (param_1,&local_70,puVar4,(int)param_1[0x1a],uVar15,uVar19);
      if (lVar12 == 0) {
        bVar8 = false;
      }
      else {
        param_1[uVar19 + 0xb] = lVar12;
      }
      uVar1 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar1;
    } while (uVar1 < *(int *)((longlong)param_1 + 0xcc) + 1U);
    if (bVar8) goto LAB_180010a30;
  }
LAB_180010dd4:
  lVar12 = DAT_180246e40;
  iVar11 = *(int *)(DAT_180246e40 + 0x160) + -1;
  *(int *)(DAT_180246e40 + 0x160) = iVar11;
  if ((iVar11 == 0) && (*(char *)(lVar12 + 0x825) != '\0')) {
    (*__imp_KERNEL32_dll_SetThreadExecutionState)(*(undefined4 *)(lVar12 + 0x15c));
    *(undefined4 *)(lVar12 + 0x15c) = 0;
  }
  uVar15 = 0;
LAB_180010e08:
  FUN_18000eba0(auStack_b0);
  return uVar15;
}

