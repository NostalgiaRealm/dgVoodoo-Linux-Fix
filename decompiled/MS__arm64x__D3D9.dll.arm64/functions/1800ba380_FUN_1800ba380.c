/*
 * FUN_1800ba380 at 1800ba380
 * undefined FUN_1800ba380(void)
 * Address ranges: 1800ba380-1800ba86f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ba380(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,
                 undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  longlong *plVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  
  uVar18 = (ulonglong)param_2;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar6 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar6 == 0) {
      FUN_180003740();
      bVar4 = true;
    }
  }
  piVar14 = (int *)(param_1 + -0x59d0);
  uVar19 = 0;
  iVar6 = FUN_1800021e8(*(undefined8 *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),*piVar14,
                        *(undefined4 *)(param_1 + -0x59b0),param_5,param_3,7,param_4,0);
  if (((-1 < iVar6) && (iVar6 = -0x7789f794, param_2 != 0)) && (param_6 != (undefined8 *)0x0)) {
    uVar10 = 4;
    if (param_4 != 0x66) {
      uVar10 = 2;
    }
    if ((uVar10 <= param_2) &&
       (((param_3 >> 4 & 1) == 0 || ((*(uint *)(param_1 + -0x59c0) >> 6 & 1) == 0)))) {
      *param_6 = 0;
      iVar6 = 0;
      uVar19 = 0;
      if ((param_5 == 0) &&
         ((*piVar14 == 1 &&
          (iVar6 = -0x7789fe84, uVar19 = uVar18,
          uVar18 <= *(ulonglong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260)
          )))) {
        iVar6 = 0;
      }
    }
  }
  if (param_7 != 0) {
    iVar6 = -0x7789f794;
    goto LAB_1800ba820;
  }
  if (iVar6 < 0) goto LAB_1800ba820;
  uVar13 = *(undefined8 *)(param_1 + -0x5998);
  iVar6 = -0x7ff8fff2;
  puVar7 = (undefined8 *)FUN_1800ffaf8(0x90);
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800ba820;
  puVar7[6] = 0;
  puVar7[7] = 0;
  *(undefined4 *)(puVar7 + 9) = 7;
  puVar1 = puVar7 + 0xf;
  puVar7[0x10] = 0;
  puVar7[0x11] = puVar1;
  puVar7[8] = param_1;
  puVar7[0xc] = 0;
  puVar7[0xd] = uVar13;
  *puVar7 = &PTR_FUN_18022ff00;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *puVar1 = &PTR_FUN_18022fe90;
  *(uint *)(puVar7 + 4) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x24) = 0;
  *(uint *)(puVar7 + 5) = param_2;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = 0;
  *(uint *)(puVar7 + 10) = param_3;
  *(int *)((longlong)puVar7 + 0x54) = param_4;
  *(int *)(puVar7 + 0xb) = param_5;
  *(undefined4 *)(puVar7 + 0xe) = 0;
  lVar8 = FUN_1800ffaf8((ulonglong)(param_2 + 0x40) + 8);
  uVar18 = lVar8 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar18 - 8) = lVar8;
  puVar7[1] = uVar18;
  if (uVar18 != 0) {
    func_0x00018021cd00(uVar18,0,*(undefined4 *)(puVar7 + 4));
    uVar10 = *(uint *)(puVar7 + 0xb);
    if (uVar10 != 3) {
      if (uVar10 < 2) {
        uVar11 = 3;
        if ((*(uint *)(puVar7 + 10) & 0x10) == 0) {
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 2;
        if (uVar10 == 2) {
          uVar11 = 3;
        }
      }
      bVar5 = (*(uint *)(puVar7 + 10) & 0x200) != 0;
      if (bVar5) {
        uVar11 = 1;
      }
      iVar12 = 0x1000;
      if (!bVar5) {
        iVar12 = 0;
      }
      uVar13 = (**(code **)(*(longlong *)puVar7[0xd] + 0x28))
                         ((longlong *)puVar7[0xd],iVar12 + *(int *)(puVar7 + 4),uVar11,
                          *(int *)((longlong)puVar7 + 0x54) == 0x66);
      puVar7[0xc] = uVar13;
    }
    plVar17 = (longlong *)(param_1 + -0x5928);
    puVar16 = (uint *)(param_1 + -0x591c);
    uVar10 = *puVar16;
    puVar15 = (uint *)(param_1 + -0x5920);
    if (*puVar15 == uVar10) {
      uVar2 = uVar10 << 1;
      if (uVar10 == 0) {
        uVar2 = 0x10;
      }
      lVar8 = CONCAT44(0,uVar2) << 3;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar2);
      if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
        lVar8 = -1;
      }
      lVar8 = thunk_FUN_1800ffaf8(lVar8);
      if (lVar8 != 0) {
        thunk_FUN_1800013f0(lVar8,*plVar17,(ulonglong)*puVar16 << 3);
        thunk_FUN_1800ffb38(*plVar17);
        *plVar17 = lVar8;
        *puVar16 = uVar2;
        goto LAB_1800ba69c;
      }
    }
    else {
LAB_1800ba69c:
      *(undefined8 **)(*plVar17 + (ulonglong)*(uint *)(param_1 + -0x5920) * 8) = puVar7;
      *puVar15 = *puVar15 + 1;
      iVar6 = FUN_1800bf3c0(puVar1,&DAT_1802224e8,param_6);
      if (-1 < iVar6) {
        lVar8 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
        *(ulonglong *)(&DAT_18024cb58 + lVar8) = *(longlong *)(&DAT_18024cb58 + lVar8) - uVar19;
        goto LAB_1800ba820;
      }
      uVar18 = 0;
      if (*(uint *)(param_1 + -0x5920) != 0) {
        do {
          uVar10 = (uint)uVar18;
          if (*(undefined8 **)(*plVar17 + uVar18 * 8) == puVar7) {
            if (uVar10 != 0xffffffff) {
              if ((*(int *)(puVar7 + 0xb) == 0) && (*piVar14 == 1)) {
                lVar8 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
                *(ulonglong *)(&DAT_18024cb58 + lVar8) =
                     *(longlong *)(&DAT_18024cb58 + lVar8) + (ulonglong)*(uint *)(puVar7 + 4);
              }
              if (uVar10 < *puVar15) {
                uVar10 = uVar10 + 1;
                if (uVar10 < *(uint *)(param_1 + -0x5920)) {
                  do {
                    uVar2 = uVar10 - 1;
                    uVar18 = (ulonglong)uVar10;
                    uVar10 = uVar10 + 1;
                    *(undefined8 *)(*plVar17 + (ulonglong)uVar2 * 8) =
                         *(undefined8 *)(*plVar17 + uVar18 * 8);
                  } while (uVar10 < *(uint *)(param_1 + -0x5920));
                }
                *puVar15 = *puVar15 - 1;
              }
            }
            break;
          }
          uVar18 = (ulonglong)(uVar10 + 1);
        } while (uVar10 + 1 < *(uint *)(param_1 + -0x5920));
      }
    }
    puVar9 = (undefined8 *)puVar7[0xc];
    if (puVar9 != (undefined8 *)0x0) {
      (**(code **)*puVar9)(puVar9,1);
    }
    puVar7[0xc] = 0;
    if (puVar7[1] != 0) {
      FUN_1800ffc90(*(undefined8 *)(puVar7[1] + -8));
    }
    puVar7[1] = 0;
  }
  *puVar1 = &PTR_FUN_18022fe90;
  *puVar7 = &PTR_thunk_EXT_FUN_0023cb3a_18022d0d8;
  FUN_18000d6b8(puVar7 + 6);
  FUN_1800ffb38(puVar7,0x90);
LAB_1800ba820:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar6;
}

