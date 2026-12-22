/*
 * FUN_1800c2400 at 1800c2400
 * undefined FUN_1800c2400(void)
 * Address ranges: 1800c2400-1800c27fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c2400(longlong param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 uVar15;
  undefined8 local_d8;
  uint local_d0;
  uint uStack_cc;
  longlong local_c8;
  undefined8 local_c0;
  int local_b8 [2];
  longlong local_b0;
  undefined4 local_a8;
  uint uStack_a4;
  int local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined1 auStack_78 [12];
  int local_6c;
  longlong local_60;
  
  uVar15 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar5 = true;
      iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar9 == 0) {
        FUN_180003740();
      }
    }
    lVar14 = *(longlong *)(param_1 + 0x188);
    uVar15 = 0x8876086c;
    local_c8 = lVar14;
    if ((((*(longlong *)(param_2 + -0x58) == lVar14) && (*(int *)(param_2 + -0x38) == 0x15)) &&
        (*(int *)(param_2 + -0x2c) - 2U < 2)) &&
       (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0 &&
        (uVar15 = 0x88760868, *(char *)(lVar14 + 0x6819) == '\0')))) {
      uVar15 = 0x8876086c;
      FUN_1800030e0(*(undefined8 *)(lVar14 + 0xe28),*(undefined4 *)(lVar14 + 0xea8),&local_d8);
      uVar13 = local_d8;
      uVar6 = (uint)local_d8;
      if (((uint)local_d8 <= *(uint *)(param_2 + -0x20)) &&
         (uVar7 = local_d8._4_4_, local_d8._4_4_ <= *(uint *)(param_2 + -0x1c))) {
        uVar15 = 0x80004005;
        local_d8 = 0;
        local_d0 = uVar6;
        uStack_cc = uVar7;
        if ((&DAT_18024c424)[(ulonglong)*(uint *)(lVar14 + 0xea8) * 0x28] == '\0') {
          local_94 = 0;
          local_a8 = 0x28;
          uStack_a4 = uVar6;
          local_a0 = -uVar7;
          local_9c = 0x200001;
          local_8c = 0;
          local_84 = 0;
          local_c0 = 0;
          lVar14 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_a8,0,&local_c0,0,0);
          if (lVar14 != 0) {
            lVar10 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
            if (lVar10 != 0) {
              iVar9 = (*__imp_GDI32_dll_GetObjectW)(lVar14,0x20,auStack_78);
              if (iVar9 == 0x20) {
                lVar14 = (*__imp_GDI32_dll_SelectObject)(lVar10,lVar14);
                lVar11 = (*__imp_USER32_dll_GetDCEx)(0,0,3);
                if (lVar11 != 0) {
                  if (((*(uint *)(*(longlong *)(param_2 + -0x58) + 0xe78) >> 2 & 1) == 0) &&
                     (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
                    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
                    bVar4 = false;
                  }
                  else {
                    iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
                    if (iVar9 == 0) {
                      FUN_180003740();
                    }
                    bVar4 = true;
                  }
                  iVar9 = FUN_18000e248(param_2 + -0x80,local_b8,&local_d8,0x10,1,0);
                  if (bVar4) {
                    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
                  }
                  else {
                    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
                  }
                  if (-1 < iVar9) {
                    (*__imp_GDI32_dll_BitBlt)
                              (lVar10,0,0,uVar13 & 0xffffffff,uVar7,lVar11,
                               (int)*(undefined8 *)
                                     (&DAT_18024cb04 +
                                     (ulonglong)*(uint *)(local_c8 + 0xea8) * 0x260),
                               (int)((ulonglong)
                                     *(undefined8 *)
                                      (&DAT_18024cb04 +
                                      (ulonglong)*(uint *)(local_c8 + 0xea8) * 0x260) >> 0x20),
                               0xcc0020);
                    uVar12 = 0;
                    if (uVar7 != 0) {
                      do {
                        uVar13 = 0;
                        if (uVar6 != 0) {
                          do {
                            *(uint *)(local_b0 + uVar13 * 4) =
                                 *(uint *)(local_60 + uVar13 * 4) | 0xff000000;
                            uVar1 = (int)uVar13 + 1;
                            uVar13 = (ulonglong)uVar1;
                          } while (uVar1 < uVar6);
                        }
                        uVar12 = uVar12 + 1;
                        local_60 = local_60 + local_6c;
                        local_b0 = local_b0 + local_b8[0];
                      } while (uVar12 < uVar7);
                    }
                    FUN_18000ea40(param_2 + -0x80);
                    uVar15 = 0;
                  }
                  (*__imp_USER32_dll_ReleaseDC)(0,lVar11);
                }
              }
              lVar14 = (*__imp_GDI32_dll_SelectObject)(lVar10,lVar14);
            }
            (*__imp_GDI32_dll_DeleteObject)(lVar14);
          }
        }
        else {
          pcVar2 = &DAT_000000f9;
          if (param_1 != 0) {
            pcVar2 = (char *)(param_1 + 0x101);
          }
          if (*pcVar2 == '\0') {
            puVar3 = (undefined8 *)&DAT_00000058;
            if (param_1 != 0) {
              puVar3 = (undefined8 *)(param_1 + 0x60);
            }
            cVar8 = FUN_180005258(lVar14,*puVar3,param_2 + -0x80,1,&local_d8,0);
            if (cVar8 != '\0') {
              uVar15 = 0;
            }
          }
        }
      }
    }
    if (bVar5) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return uVar15;
}

