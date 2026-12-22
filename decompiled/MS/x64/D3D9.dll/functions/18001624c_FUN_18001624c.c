/*
 * FUN_18001624c at 18001624c
 * undefined1 __fastcall FUN_18001624c(longlong * param_1, byte param_2, char param_3)
 * Address ranges: 18001624c-18001692a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18001624c(longlong *param_1,byte param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  EXECUTION_STATE EVar6;
  BOOL BVar7;
  longlong lVar8;
  LONG_PTR LVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  HWND pHVar13;
  undefined1 uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 uVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  bool bVar21;
  undefined1 local_res8 [8];
  byte local_res10;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  int local_58 [2];
  undefined8 local_50;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_res10 = param_2;
  FUN_180015914(local_res8);
  lVar8 = DAT_18010fd20;
  uVar17 = 1;
  *(uint *)((longlong)param_1 + 0x14) = *(uint *)(DAT_18010fd20 + 0x8c2) >> 2 & 1;
  *(uint *)(param_1 + 3) = *(uint *)(lVar8 + 0x8c6) & 1;
  iVar2 = *(int *)(lVar8 + 0x160);
  *(int *)(lVar8 + 0x160) = iVar2 + 1;
  if ((iVar2 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    EVar6 = SetThreadExecutionState(0x80000002);
    *(EXECUTION_STATE *)(lVar8 + 0x15c) = EVar6;
  }
  local_44 = *(undefined4 *)((longlong)param_1 + 0xe4);
  uVar15 = 0;
  local_7c = (undefined4)param_1[0x12];
  local_74 = *(undefined4 *)((longlong)param_1 + 0x94);
  local_50._0_4_ = 1;
  iVar2 = (int)param_1[0x1c];
  local_80 = (undefined4)param_1[0x15];
  local_78 = *(undefined4 *)((longlong)param_1 + 0xac);
  local_50 = 1;
  local_58[1] = 1;
  local_48 = iVar2;
  local_40 = local_7c;
  local_3c = local_74;
  if (*(int *)((longlong)param_1 + 0xcc) == -1) {
LAB_1800163b4:
    bVar21 = true;
    iVar18 = *(int *)((longlong)param_1 + 0xdc);
    if (iVar18 != 0) {
      if (param_3 != '\0') {
        local_50 = CONCAT44(local_50._4_4_,(undefined4)local_50) | 2;
        if ((iVar18 == 0x46) && (iVar2 == 0)) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        puVar19 = &local_80;
        if (param_2 != 0) {
          puVar19 = (undefined4 *)0x0;
        }
        local_58[0] = iVar18;
        lVar8 = (**(code **)(*param_1 + 0xa8))
                          (param_1,local_58,puVar19,*(undefined4 *)((longlong)param_1 + 0xd4),uVar14
                           ,0xffffffff);
        bVar21 = lVar8 != 0;
        param_1[0xf] = lVar8;
      }
      if (!bVar21) goto LAB_1800167bb;
    }
    lVar8 = DAT_18010fd20;
    uVar15 = 0;
    pHVar13 = (HWND)param_1[0x11];
    uVar3 = *(uint *)(DAT_18010fd20 + 0x148);
    uVar16 = 0;
    if (uVar3 != 0) {
      do {
        if (*(HWND *)(*(longlong *)(DAT_18010fd20 + 0x140) + uVar15 * 0x18) == pHVar13)
        goto LAB_180016561;
        uVar16 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar16;
      } while (uVar16 < uVar3);
    }
    if (uVar16 == uVar3) {
      BVar7 = IsWindowUnicode(pHVar13);
      local_res8[0] = BVar7 != 0;
      iVar2 = *(int *)(lVar8 + 0x158);
      *(int *)(lVar8 + 0x158) = iVar2 + 1;
      BVar7 = IsWindowUnicode(pHVar13);
      if (BVar7 == 0) {
        LVar9 = GetWindowLongPtrA(pHVar13,-4);
      }
      else {
        LVar9 = GetWindowLongPtrW(pHVar13,-4);
      }
      iVar18 = *(int *)(lVar8 + 0x14c);
      if (*(int *)(lVar8 + 0x148) == iVar18) {
        uVar15 = 0x10;
        if (iVar18 != 0) {
          uVar15 = (ulonglong)(uint)(iVar18 * 2);
        }
        puVar10 = (undefined8 *)thunk_FUN_1800f9ccc(uVar15 * 0x18);
        if (puVar10 == (undefined8 *)0x0) goto LAB_180016561;
        FUN_1800fa6b0(puVar10,*(undefined8 **)(lVar8 + 0x140),
                      (ulonglong)*(uint *)(lVar8 + 0x14c) * 0x18);
        FUN_1800f9cf0(*(LPVOID *)(lVar8 + 0x140));
        *(int *)(lVar8 + 0x14c) = (int)uVar15;
        *(undefined8 **)(lVar8 + 0x140) = puVar10;
      }
      uVar15 = (ulonglong)*(uint *)(lVar8 + 0x148);
      lVar11 = *(longlong *)(lVar8 + 0x140);
      *(HWND *)(lVar11 + uVar15 * 0x18) = pHVar13;
      *(LONG_PTR *)(lVar11 + 8 + uVar15 * 0x18) = LVar9;
      *(int *)(lVar11 + 0x10 + uVar15 * 0x18) = iVar2;
      *(undefined1 *)(lVar11 + 0x14 + uVar15 * 0x18) = local_res8[0];
      *(undefined2 *)(lVar11 + 0x15 + uVar15 * 0x18) = local_60._5_2_;
      *(undefined1 *)(lVar11 + 0x17 + uVar15 * 0x18) = local_60._7_1_;
      *(int *)(lVar8 + 0x148) = *(int *)(lVar8 + 0x148) + 1;
    }
LAB_180016561:
    bVar4 = FUN_180015fe4((longlong)param_1,param_1[0x11]);
    if (bVar4) {
      uVar15 = (ulonglong)*(uint *)(param_1 + 0x17);
      (**(code **)(*(longlong *)param_1[0x10] + 0xe0))
                ((longlong *)param_1[0x10],param_1[0x11],uVar15,
                 *(undefined4 *)((longlong)param_1 + 0xbc));
      *(int *)(param_1 + 2) = (int)param_1[0x1e];
      FUN_1800f6c58(lVar8,(HWND)param_1[0x11],uVar15,param_1);
      if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
        LVar9 = GetWindowLongPtrW((HWND)param_1[0x11],-0x14);
        if (LVar9 != 0x40300) {
          SetWindowLongPtrW((HWND)param_1[0x11],-0x14,0x40300);
        }
        uVar15 = GetWindowLongPtrW((HWND)param_1[0x11],-0x10);
        if ((uVar15 & 0xcf0000) != 0xcf0000) {
          SetWindowLongPtrW((HWND)param_1[0x11],-0x10,0xcf0000);
        }
      }
      lVar11 = (**(code **)(*(longlong *)param_1[0x10] + 0x60))
                         ((longlong *)param_1[0x10],param_1[0x11],(int)param_1[0x15],
                          *(undefined4 *)((longlong)param_1 + 0xac),(int)param_1[0x18],
                          (int)param_1[3],*(undefined4 *)((longlong)param_1 + 0x14),
                          (int)param_1[0x16],*(undefined4 *)((longlong)param_1 + 0xb4),0);
      param_1[0x20] = lVar11;
      if (lVar11 != 0) {
        if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
          BVar7 = IsWindowVisible((HWND)param_1[0x11]);
          if (BVar7 == 0) {
            ShowWindow((HWND)param_1[0x11],1);
          }
          local_60 = param_1[0x14];
          local_70 = param_1[0x15];
          lStack_68 = param_1[0x16];
          *(byte *)(param_1 + 8) = local_res10 ^ 1;
          FUN_18003103c(param_1);
          if ((*(char *)(lVar8 + 0x9f6) == '\0') && (*(char *)((longlong)param_1 + 0xfa) == '\0')) {
            uVar20 = 0;
          }
          else {
            uVar20 = 1;
          }
          cVar5 = (**(code **)(*(longlong *)param_1[0x10] + 0xe8))
                            ((longlong *)param_1[0x10],param_1[0x11],&local_70,uVar20);
          FUN_180031080(param_1);
          FUN_1800310c4(param_1);
          if ((*(char *)(lVar8 + 0x9f6) != '\0') && (*(char *)((longlong)param_1 + 0xfa) == '\0')) {
            PostMessageW((HWND)param_1[0x11],0x400,0x44454745,0);
          }
          if (!(bool)(cVar5 != '\0' & bVar21)) {
            (**(code **)(*(longlong *)param_1[0x20] + 0x20))();
            param_1[0x20] = 0;
            goto LAB_1800167a4;
          }
        }
        LOCK();
        iVar2 = DAT_18010fd38 + 1;
        UNLOCK();
        bVar21 = DAT_18010fd38 == 0;
        DAT_18010fd38 = iVar2;
        if (bVar21) {
          puVar10 = (undefined8 *)FUN_1800f9ccc(0x90);
          lVar8 = DAT_18010fd20;
          if (puVar10 == (undefined8 *)0x0) {
            DAT_18010fd48 = (undefined8 *)0x0;
          }
          else {
            *puVar10 = &PTR_FUN_1800ff8f0;
            puVar10[1] = lVar8;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10[4] = 0;
            puVar10[5] = 0;
            puVar10[6] = 0;
            puVar10[7] = 0;
            *(undefined4 *)(puVar10 + 8) = 0;
            FUN_1800fa68c((undefined1 *)(puVar10 + 9),0,0x48);
            DAT_18010fd48 = puVar10;
          }
        }
        puVar10 = DAT_18010fd48;
        if (DAT_18010fd48 != (undefined8 *)0x0) {
          iVar2 = *(int *)((longlong)DAT_18010fd48 + 0x1c);
          if (*(int *)(DAT_18010fd48 + 3) == iVar2) {
            uVar3 = 0x10;
            if (iVar2 != 0) {
              uVar3 = iVar2 * 2;
            }
            puVar12 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar3 * 8);
            if (puVar12 == (undefined8 *)0x0) goto LAB_180016901;
            FUN_1800fa6b0(puVar12,(undefined8 *)puVar10[2],
                          (ulonglong)*(uint *)((longlong)puVar10 + 0x1c) << 3);
            FUN_1800f9cf0((LPVOID)puVar10[2]);
            puVar10[2] = puVar12;
            *(uint *)((longlong)puVar10 + 0x1c) = uVar3;
          }
          *(ulonglong *)(puVar10[2] + (ulonglong)*(uint *)(puVar10 + 3) * 8) =
               -(ulonglong)(param_1 != (longlong *)0x0) & (ulonglong)(param_1 + 9);
          *(int *)(puVar10 + 3) = *(int *)(puVar10 + 3) + 1;
        }
LAB_180016901:
        if ((*(char *)((longlong)param_1 + 0xf9) == '\0') ||
           (pHVar13 = GetActiveWindow(), pHVar13 == (HWND)param_1[0x11])) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        *(undefined1 *)((longlong)param_1 + 0x131) = uVar14;
        goto LAB_1800167ec;
      }
LAB_1800167a4:
      (**(code **)(*(longlong *)param_1[0x10] + 200))((longlong *)param_1[0x10],param_1[0x11]);
    }
  }
  else {
    puVar19 = &local_80;
    bVar21 = true;
    if (local_res10 != 0) {
      puVar19 = (undefined4 *)0x0;
      bVar21 = true;
    }
    do {
      if (!bVar21) goto LAB_1800167bb;
      local_58[0] = (int)param_1[0x1b];
      iVar18 = (int)uVar15;
      if ((((char)param_1[0x1f] == '\0') || (iVar2 != 0)) && (iVar18 != 0)) {
        uVar14 = 0;
      }
      else {
        uVar14 = 1;
      }
      lVar8 = (**(code **)(*param_1 + 0xa8))
                        (param_1,local_58,puVar19,(int)param_1[0x1a],uVar14,iVar18);
      if (lVar8 == 0) {
        bVar21 = false;
      }
      else {
        param_1[uVar15 + 0xb] = lVar8;
      }
      uVar15 = (ulonglong)(iVar18 + 1U);
    } while (iVar18 + 1U < *(int *)((longlong)param_1 + 0xcc) + 1U);
    if (bVar21) {
      param_2 = local_res10;
      goto LAB_1800163b4;
    }
  }
LAB_1800167bb:
  lVar8 = DAT_18010fd20;
  piVar1 = (int *)(DAT_18010fd20 + 0x160);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar8 + 0x15c));
    *(undefined4 *)(lVar8 + 0x15c) = 0;
  }
  uVar17 = 0;
LAB_1800167ec:
  FUN_180015990();
  return uVar17;
}

