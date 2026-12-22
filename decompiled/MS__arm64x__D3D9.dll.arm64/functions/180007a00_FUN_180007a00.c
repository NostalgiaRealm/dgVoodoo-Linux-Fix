/*
 * FUN_180007a00 at 180007a00
 * undefined FUN_180007a00(void)
 * Address ranges: 180007a00-180007f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180007a00(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  uint uVar11;
  code *pcVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong local_110;
  ulonglong uStack_108;
  undefined8 local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined4 local_e0;
  uint uStack_dc;
  int local_d8;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined1 auStack_b0 [12];
  int local_a4;
  longlong local_98;
  undefined1 auStack_90 [12];
  int local_84;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  longlong local_60;
  longlong lStack_58;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
      bVar2 = true;
    }
  }
  if (param_4 == 0) {
    uVar13 = 0;
    if (*(int *)(param_1 + 0xe38) != 0) {
      do {
        FUN_180010fe0(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar13 * 8),0,0,0,0,0,0,0);
        lVar7 = **(longlong **)(param_1 + 0xe30);
        plVar9 = *(longlong **)(lVar7 + 0x100);
        (**(code **)(*plVar9 + 0x68))(plVar9,0);
        *(undefined1 *)(lVar7 + 0x130) = 0;
        uVar1 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0xe38));
    }
    if (*(longlong *)(param_1 + 0xe90) != 0) {
      (*__imp_USER32_dll_DestroyIcon)();
      *(undefined8 *)(param_1 + 0xe90) = 0;
    }
    uVar6 = 0;
    goto LAB_180007ec8;
  }
  uStack_108 = *(ulonglong *)(param_4 + 0x60);
  local_110 = *(ulonglong *)(param_4 + 0x58);
  iVar4 = *(int *)(param_4 + 0x48);
  FUN_1800030e0(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),&local_f0);
  uVar13 = uStack_108;
  uVar6 = 0x8876086c;
  uVar1 = (uint)uStack_108;
  if ((((uVar1 != 1) && ((uVar1 - 1 & uVar1) != 0)) ||
      ((uVar17 = (uint)(uStack_108 >> 0x20), uVar17 != 1 && ((uVar17 - 1 & uVar17) != 0)))) ||
     (((iVar4 != 0x15 || (bVar3 = (uint)local_f0 <= uVar1, bVar3)) ||
      (bVar3 = local_f0._4_4_ <= uVar17, bVar3)))) goto LAB_180007ec8;
  local_cc = 0;
  local_e0 = 0x28;
  local_d8 = -uVar17;
  local_d4 = 0x200001;
  local_c4 = 0;
  local_bc = 0;
  local_100 = 0;
  uStack_dc = uVar1;
  lVar7 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_e0,0,&local_100,0,0);
  local_f0 = lVar7;
  if (lVar7 == 0) goto LAB_180007ec8;
  lVar8 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_e0,0,&local_100,0,0);
  local_f8 = lVar8;
  if (lVar8 != 0) {
    iVar4 = (*__imp_GDI32_dll_GetObjectW)(lVar7,0x20,auStack_b0);
    if (((iVar4 != 0) && (iVar4 = (*__imp_GDI32_dll_GetObjectW)(lVar8,0x20,auStack_90), iVar4 != 0))
       && (iVar4 = FUN_18000e968(param_4,&local_110,0,0x10,0), uVar10 = uStack_108, -1 < iVar4)) {
      uVar14 = 1;
      uVar16 = 0;
      if (*(int *)(param_1 + 0xe38) == 0) {
LAB_180007cec:
        uVar11 = 0;
        if (uVar17 != 0) {
          do {
            uVar5 = 0;
            if (uVar1 != 0) {
              do {
                if (*(byte *)(uVar10 + (uVar5 * 4 + 3)) < 0x80) {
                  *(undefined4 *)(local_98 + (ulonglong)uVar5 * 4) = 0xffffff;
                  uVar6 = 0;
                }
                else {
                  *(undefined4 *)(local_98 + (ulonglong)uVar5 * 4) = 0;
                  uVar6 = *(undefined4 *)(uVar10 + (ulonglong)uVar5 * 4);
                }
                *(undefined4 *)(local_78 + (ulonglong)uVar5 * 4) = uVar6;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar1);
            }
            uVar11 = uVar11 + 1;
            uVar10 = uVar10 + (longlong)(int)local_110;
            local_98 = local_98 + local_a4;
            local_78 = local_78 + local_84;
          } while (uVar11 < uVar17);
        }
      }
      else {
        do {
          uVar5 = FUN_180010f78(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar16 * 8));
          uVar11 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar11;
          uVar14 = uVar5 & 0xff & uVar14;
        } while (uVar11 < *(uint *)(param_1 + 0xe38));
        if (uVar14 != 0) goto LAB_180007cec;
        uVar16 = 0;
        if (*(uint *)(param_1 + 0xe38) != 0) {
          uVar15 = local_110 & 0xffffffff;
          do {
            FUN_180010fe0(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar16 * 8),param_4,
                          uVar13 & 0xffffffff,uVar17,param_2,param_3,uVar10,uVar15);
            uVar11 = (int)uVar16 + 1;
            uVar16 = (ulonglong)uVar11;
          } while (uVar11 < *(uint *)(param_1 + 0xe38));
        }
        uVar11 = 0;
        if (uVar17 != 0) {
          do {
            uVar13 = 0;
            if (uVar1 != 0) {
              do {
                *(undefined4 *)(local_98 + uVar13 * 4) = 0xffffff;
                *(undefined4 *)(local_78 + uVar13 * 4) = 0;
                uVar5 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar5;
              } while (uVar5 < uVar1);
            }
            uVar11 = uVar11 + 1;
            local_98 = local_98 + local_a4;
            local_78 = local_78 + local_84;
          } while (uVar11 < uVar17);
        }
      }
      uVar6 = 0x8876086c;
      FUN_18000ea40(param_4);
      local_70 = 0;
      local_60 = local_f0;
      lStack_58 = local_f8;
      uStack_6c = param_2;
      local_68 = param_3;
      lVar7 = (*__imp_USER32_dll_CreateIconIndirect)(&local_70);
      if (lVar7 != 0) {
        if ((uVar14 != 0) && (uVar13 = FUN_1800270c8(), (uVar13 & 1) != 0)) {
          pcVar12 = *(code **)(DAT_180246e30 + 0x78);
          if (*(code **)(DAT_180246e30 + 0x78) == (code *)0x0) {
            pcVar12 = __imp_USER32_dll_SetCursor;
          }
          (*pcVar12)(lVar7);
        }
        if (*(longlong *)(param_1 + 0xe90) == 0) {
          if (uVar14 == 0) {
            uVar6 = FUN_1800270c8();
            uVar13 = 0;
            if (*(int *)(param_1 + 0xe38) != 0) {
              do {
                lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar13 * 8);
                plVar9 = *(longlong **)(lVar8 + 0x100);
                (**(code **)(*plVar9 + 0x68))(plVar9,uVar6);
                *(char *)(lVar8 + 0x130) = (char)uVar6;
                uVar1 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(param_1 + 0xe38));
            }
          }
        }
        else {
          (*__imp_USER32_dll_DestroyIcon)();
        }
        *(longlong *)(param_1 + 0xe90) = lVar7;
        uVar6 = 0;
      }
    }
    (*__imp_GDI32_dll_DeleteObject)(local_f8);
  }
  (*__imp_GDI32_dll_DeleteObject)(local_f0);
LAB_180007ec8:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar6;
}

