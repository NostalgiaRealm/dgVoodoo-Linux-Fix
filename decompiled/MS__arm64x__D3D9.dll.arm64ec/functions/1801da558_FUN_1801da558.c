/*
 * FUN_1801da558 at 1801da558
 * undefined FUN_1801da558(void)
 * Address ranges: 1801da558-1801da903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801da558(longlong param_1,longlong param_2)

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
  undefined8 local_d0;
  uint local_c8;
  uint uStack_c4;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  int local_a8 [2];
  longlong local_a0;
  undefined4 local_98;
  uint uStack_94;
  int local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined1 auStack_68 [12];
  int local_5c;
  longlong local_50;
  
  uVar15 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar5 = true;
      iVar9 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar9 == 0) {
        FUN_180105a30();
      }
    }
    lVar14 = *(longlong *)(param_1 + 0x188);
    uVar15 = 0x8876086c;
    if ((((*(longlong *)(param_2 + -0x58) == lVar14) && (*(int *)(param_2 + -0x38) == 0x15)) &&
        (*(int *)(param_2 + -0x2c) - 2U < 2)) &&
       (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0 &&
        (uVar15 = 0x88760868, *(char *)(lVar14 + 0x6819) == '\0')))) {
      uVar15 = 0x8876086c;
      FUN_180105360(*(undefined8 *)(lVar14 + 0xe28),*(undefined4 *)(lVar14 + 0xea8),&local_d0);
      uVar13 = local_d0;
      uVar6 = (uint)local_d0;
      if (((uint)local_d0 <= *(uint *)(param_2 + -0x20)) &&
         (uVar7 = local_d0._4_4_, local_d0._4_4_ <= *(uint *)(param_2 + -0x1c))) {
        uVar15 = 0x80004005;
        local_d0 = 0;
        local_c8 = uVar6;
        uStack_c4 = uVar7;
        if ((&DAT_180247314)[(ulonglong)*(uint *)(lVar14 + 0xea8) * 0x28] == '\0') {
          local_84 = 0;
          local_98 = 0x28;
          uStack_94 = uVar6;
          local_90 = -uVar7;
          local_8c = 0x200001;
          local_7c = 0;
          local_74 = 0;
          local_b0 = 0;
          lVar10 = thunk_FUN_18021d904(0,&local_98,0,&local_b0,0,0);
          if (lVar10 != 0) {
            lVar11 = thunk_FUN_18021d918(0);
            local_b8 = lVar11;
            if (lVar11 != 0) {
              iVar9 = thunk_FUN_18021d92c(lVar10,0x20,auStack_68);
              if (iVar9 == 0x20) {
                lVar10 = thunk_FUN_18021d940(lVar11,lVar10);
                local_c0 = thunk_FUN_18021d378(0,0,3);
                if (local_c0 != 0) {
                  if (((*(uint *)(*(longlong *)(param_2 + -0x58) + 0xe78) >> 2 & 1) == 0) &&
                     (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
                    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
                    bVar4 = false;
                  }
                  else {
                    iVar9 = thunk_FUN_18021cdc4(DAT_1802516c0);
                    if (iVar9 == 0) {
                      FUN_180105a30();
                    }
                    bVar4 = true;
                  }
                  iVar9 = FUN_1801170c8(param_2 + -0x80,local_a8,&local_d0,0x10,1,0);
                  if (bVar4) {
                    thunk_FUN_18021cdec(DAT_1802516c0);
                  }
                  else {
                    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
                  }
                  if (-1 < iVar9) {
                    thunk_FUN_18021d954(local_b8,0,0,uVar13 & 0xffffffff,uVar7,local_c0,
                                        (int)*(undefined8 *)
                                              (&DAT_1802479f4 +
                                              (ulonglong)*(uint *)(lVar14 + 0xea8) * 0x260),
                                        (int)((ulonglong)
                                              *(undefined8 *)
                                               (&DAT_1802479f4 +
                                               (ulonglong)*(uint *)(lVar14 + 0xea8) * 0x260) >> 0x20
                                             ),0xcc0020);
                    uVar12 = 0;
                    if (uVar7 != 0) {
                      do {
                        uVar13 = 0;
                        if (uVar6 != 0) {
                          do {
                            *(uint *)(local_a0 + uVar13 * 4) =
                                 *(uint *)(local_50 + uVar13 * 4) | 0xff000000;
                            uVar1 = (int)uVar13 + 1;
                            uVar13 = (ulonglong)uVar1;
                          } while (uVar1 < uVar6);
                        }
                        uVar12 = uVar12 + 1;
                        local_50 = local_50 + local_5c;
                        local_a0 = local_a0 + local_a8[0];
                      } while (uVar12 < uVar7);
                    }
                    FUN_1801179b8(param_2 + -0x80);
                    uVar15 = 0;
                  }
                  thunk_FUN_18021d38c(0,local_c0);
                }
              }
              lVar10 = thunk_FUN_18021d940(local_b8,lVar10);
            }
            thunk_FUN_18021d968(lVar10);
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
            cVar8 = FUN_180107ae0(lVar14,*puVar3,param_2 + -0x80,1,&local_d0,0);
            if (cVar8 != '\0') {
              uVar15 = 0;
            }
          }
        }
      }
    }
    if (bVar5) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar15;
}

