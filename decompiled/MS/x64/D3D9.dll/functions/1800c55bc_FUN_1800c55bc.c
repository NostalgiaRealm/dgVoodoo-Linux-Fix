/*
 * FUN_1800c55bc at 1800c55bc
 * bool __fastcall FUN_1800c55bc(longlong param_1, uint * param_2, longlong param_3, uint * param_4, uint * param_5)
 * Address ranges: 1800c55bc-1800c5d0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800c55bc(longlong param_1,uint *param_2,longlong param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  bool bVar19;
  uint local_268;
  uint *local_258;
  undefined8 local_248;
  undefined8 local_240;
  longlong local_238 [32];
  uint auStack_138 [32];
  uint auStack_b8 [32];
  ulonglong uVar8;
  
  uVar8 = 0;
  iVar1 = 0;
  local_248 = 0;
  local_240 = 0;
  FUN_1800fa68c((undefined1 *)local_238,0,0x200);
  local_268 = 0;
  *param_5 = 0;
  bVar2 = false;
  uVar14 = 0;
  bVar19 = true;
  uVar11 = uVar8;
  uVar13 = uVar8;
  uVar16 = uVar8;
  uVar18 = uVar8;
  local_258 = param_2;
  do {
    if (bVar2) {
      return bVar19;
    }
    uVar6 = *param_2;
    uVar4 = uVar6 & 0xffff;
    if (uVar4 < 0xffff) {
      if (uVar4 == 0xfffe) {
        param_2 = param_2 + ((uVar6 >> 0x10 & 0xe0ff) + 1);
        local_258 = param_2;
      }
      else {
        iVar9 = 0;
        iVar5 = 0;
        uVar17 = (uint)uVar18;
        uVar12 = (uint)uVar13;
        uVar7 = (uint)uVar8;
        uVar10 = (uint)uVar11;
        uVar15 = (uint)uVar16;
        if (uVar4 < 0x1e) {
          if (uVar4 != 0x1d) {
            if (uVar4 < 0xf) {
              if (uVar4 != 0xe) {
                if (7 < uVar4) {
                  if ((((uVar4 != 8) && (uVar4 != 9)) && (uVar4 != 10)) &&
                     (iVar5 = uVar4 - 0xb, iVar5 != 0)) {
LAB_1800c5813:
                    if ((iVar5 != 1) && (iVar5 != 2)) goto LAB_1800c56c2;
                  }
                  goto LAB_1800c5cbe;
                }
                if (uVar4 != 7) {
                  if (uVar4 == 0) goto LAB_1800c57a7;
                  if (uVar4 != 1) {
                    if ((uVar4 != 2) && (uVar4 != 3)) {
                      if (uVar4 == 4) goto LAB_1800c5c77;
                      if (uVar4 != 5) {
                        if (uVar4 != 6) goto LAB_1800c56c2;
                        goto LAB_1800c56bd;
                      }
                    }
                    goto LAB_1800c5cbe;
                  }
                }
              }
              goto LAB_1800c56bd;
            }
            if (uVar4 < 0x17) {
              if (uVar4 != 0x16) {
                if ((uVar4 != 0xf) && (uVar4 != 0x10)) {
                  if (uVar4 == 0x11) goto LAB_1800c5cbe;
                  if (uVar4 == 0x12) goto LAB_1800c5c77;
                  iVar5 = uVar4 - 0x13;
                  if (iVar5 != 0) goto LAB_1800c5813;
                }
LAB_1800c56bd:
                iVar9 = 1;
                goto LAB_1800c56c2;
              }
            }
            else if ((uVar4 != 0x17) && (uVar4 != 0x18)) {
              if (uVar4 == 0x19) {
                uVar16 = (ulonglong)(uVar15 + 1);
                local_238[local_240._4_4_] = (longlong)(param_2 + 2);
                local_240 = CONCAT44(local_240._4_4_ + 1,(uint)local_240);
                local_248 = CONCAT44(local_248._4_4_,(int)local_248 + 1);
                param_2 = (uint *)(param_1 +
                                  (ulonglong)
                                  *(uint *)(param_3 + (ulonglong)(local_258[1] & 0x7ff) * 4) * 4);
                auStack_b8[uVar13] = 0;
                if ((((*param_4 < uVar10) || (param_4[1] < uVar17)) || (param_4[2] < uVar7)) ||
                   ((param_4[3] < uVar12 + 1 || (param_4[4] < uVar15 + 1)))) {
                  bVar19 = false;
                }
                else {
                  bVar19 = true;
                }
                uVar14 = (ulonglong)local_248._4_4_;
                uVar13 = (ulonglong)(uVar12 + 1);
                local_258 = param_2;
              }
              else if (uVar4 == 0x1a) {
                bVar19 = (param_2[2] >> 0x14 & 0x700 | param_2[2] & 0x1800) != 0x1300;
                if (bVar19) {
                  uVar16 = (ulonglong)(uVar15 + 1);
                }
                uVar14 = (ulonglong)(uVar17 + 1);
                if (bVar19) {
                  uVar14 = uVar18;
                }
                uVar18 = uVar14;
                local_238[local_240._4_4_] = (longlong)(param_2 + 3);
                local_240 = CONCAT44(local_240._4_4_ + 1,(uint)local_240);
                auStack_b8[uVar13] = (local_258[2] >> 0x14 & 0x700 | local_258[2] & 0x1800) >> 8;
                if (((*param_4 < uVar10) || (param_4[1] < (uint)uVar18)) ||
                   ((param_4[2] < uVar7 ||
                    ((param_4[3] < uVar12 + 1 || (param_4[4] < (uint)uVar16)))))) {
                  bVar19 = false;
                }
                else {
                  bVar19 = true;
                }
                uVar14 = (ulonglong)local_248._4_4_;
                local_248 = CONCAT44(local_248._4_4_,(int)local_248 + 1);
                param_2 = (uint *)(param_1 +
                                  (ulonglong)
                                  *(uint *)(param_3 + (ulonglong)(local_258[1] & 0x7ff) * 4) * 4);
                uVar13 = (ulonglong)(uVar12 + 1);
                local_258 = param_2;
              }
              else {
                if (uVar4 == 0x1b) {
                  iVar1 = iVar1 + 1;
                  param_2 = param_2 + 3;
                  goto LAB_1800c58ad;
                }
                if (uVar4 != 0x1c) goto LAB_1800c56c2;
                if (local_240._4_4_ == 0) goto LAB_1800c5ce6;
                local_240._4_4_ = local_240._4_4_ - 1;
                param_2 = (uint *)local_238[local_240._4_4_];
                uVar4 = (int)local_248 - 1;
                local_248 = CONCAT44(local_248._4_4_,uVar4);
                uVar6 = uVar17 - 1;
                if (auStack_b8[uVar4] != 0x13) {
                  uVar6 = uVar17;
                }
                uVar18 = (ulonglong)uVar6;
                uVar13 = (ulonglong)(uVar12 - 1);
                local_258 = param_2;
              }
              goto LAB_1800c5ce9;
            }
            goto LAB_1800c5cbe;
          }
          iVar1 = iVar1 + -1;
LAB_1800c5a35:
          param_2 = param_2 + 1;
          uVar8 = (ulonglong)(uVar7 - 1);
          local_258 = param_2;
        }
        else {
          iVar9 = iVar5;
          if (uVar4 < 0x2e) {
            if (uVar4 == 0x2d) {
LAB_1800c5ba6:
              param_2 = param_2 + 3;
              local_258 = param_2;
              goto LAB_1800c5ce9;
            }
            if (uVar4 < 0x27) {
              if (uVar4 == 0x26) {
                param_2 = param_2 + 2;
LAB_1800c58ad:
                uVar7 = uVar7 + 1;
                uVar8 = (ulonglong)uVar7;
                uVar16 = (ulonglong)(uVar15 + 1);
                if (((*param_4 < uVar10) || (param_4[1] < uVar17)) ||
                   ((param_4[2] < uVar7 || ((param_4[3] < uVar12 || (param_4[4] < uVar15 + 1)))))) {
                  bVar19 = false;
                }
                else {
                  bVar19 = true;
                }
                local_258 = param_2;
                if (*param_5 < uVar7) {
                  *param_5 = uVar7;
                }
                goto LAB_1800c5ce9;
              }
              local_258 = param_2;
              if (uVar4 != 0x1e) {
                if ((uVar4 == 0x20) || (uVar4 == 0x21)) goto LAB_1800c5cbe;
                if (uVar4 == 0x22) goto LAB_1800c5c77;
                if ((uVar4 != 0x23) && (uVar4 != 0x24)) {
                  if (uVar4 == 0x25) {
                    iVar9 = 1;
                    if (*(char *)(param_1 + 1) != '\x03') {
                      iVar9 = 3;
                    }
                  }
                  goto LAB_1800c56c2;
                }
                goto LAB_1800c56bd;
              }
            }
            else {
              if (uVar4 == 0x27) goto LAB_1800c5a35;
              if (uVar4 != 0x28) {
                if (uVar4 == 0x29) {
                  uVar18 = (ulonglong)(uVar17 + 1);
                  auStack_138[uVar14] = (param_2[1] >> 0x14 & 0x700 | param_2[1] & 0x1800) >> 8;
                  uVar14 = (ulonglong)(local_248._4_4_ + 1);
                  local_248 = CONCAT44(local_248._4_4_ + 1,(int)local_248);
                  param_2 = local_258;
                  if ((((*param_4 < uVar10) || (param_4[1] < uVar17 + 1)) || (param_4[2] < uVar7))
                     || ((param_4[3] < uVar12 || (param_4[4] < uVar15)))) {
                    bVar19 = false;
                  }
                  else {
                    bVar19 = true;
                  }
                  goto LAB_1800c5ba6;
                }
                if (uVar4 == 0x2a) {
                  if (auStack_138[(int)uVar14 - 1] == 0xe) {
                    uVar16 = (ulonglong)(uVar15 + 1);
                    goto LAB_1800c5b11;
                  }
                }
                else if (uVar4 == 0x2b) {
                  uVar6 = (int)uVar14 - 1;
                  uVar14 = (ulonglong)uVar6;
                  local_248 = CONCAT44(uVar6,(int)local_248);
                  uVar3 = (ulonglong)(uVar10 - 1);
                  if (auStack_138[uVar14] != 0xe) {
                    uVar18 = (ulonglong)(uVar17 - 1);
                    uVar3 = uVar11;
                  }
                  uVar11 = uVar3;
                  local_268 = (uint)uVar11;
LAB_1800c5b11:
                  if (((*param_4 < (uint)uVar11) || (param_4[1] < (uint)uVar18)) ||
                     ((param_4[2] < uVar7 || ((param_4[3] < uVar12 || (param_4[4] < (uint)uVar16))))
                     )) {
                    bVar19 = false;
                  }
                  else {
                    bVar19 = true;
                  }
                }
                else if (uVar4 != 0x2c) goto LAB_1800c56c2;
LAB_1800c57a7:
                param_2 = param_2 + 1;
                local_258 = param_2;
                goto LAB_1800c5ce9;
              }
              uVar6 = (param_2[1] >> 0x14 & 0x700 | param_2[1] & 0x1800) >> 8;
              if (uVar6 != 0x13) {
                uVar11 = (ulonglong)(uVar10 + 1);
              }
              local_268 = (uint)uVar11;
              uVar3 = (ulonglong)(uVar17 + 1);
              if (uVar6 != 0x13) {
                uVar16 = (ulonglong)(uVar15 + 1);
                uVar3 = uVar18;
              }
              uVar18 = uVar3;
              auStack_138[uVar14] = uVar6;
              uVar14 = (ulonglong)(local_248._4_4_ + 1);
              local_248 = CONCAT44(local_248._4_4_ + 1,(int)local_248);
              if ((((*param_4 < local_268) || (param_4[1] < (uint)uVar18)) || (param_4[2] < uVar7))
                 || ((param_4[3] < uVar12 || (param_4[4] < (uint)uVar16)))) {
                bVar19 = false;
              }
              else {
                bVar19 = true;
              }
            }
LAB_1800c5c25:
            param_2 = local_258 + 2;
            local_258 = param_2;
          }
          else {
            if (uVar4 < 0x5b) {
              if (uVar4 == 0x5a) {
LAB_1800c5c77:
                iVar9 = 3;
              }
              else {
                if (uVar4 == 0x2e) goto LAB_1800c56bd;
                if (uVar4 != 0x41) {
                  if (uVar4 == 0x42) goto LAB_1800c5cbe;
                  if ((uVar4 == 0x4e) || (uVar4 == 0x4f)) goto LAB_1800c56bd;
                  if (uVar4 == 0x58) goto LAB_1800c5c77;
                }
              }
            }
            else {
              if ((uVar4 == 0x5b) || (uVar4 == 0x5c)) goto LAB_1800c56bd;
              if (uVar4 == 0x5d) {
                iVar9 = 4;
              }
              else {
                if (uVar4 == 0x5e) {
                  local_240 = CONCAT44(local_240._4_4_,(uint)local_240 | param_2[1] >> 0x10 & 0xf);
                }
                else if (uVar4 != 0x5f) {
                  local_258 = param_2;
                  if (uVar4 == 0x60) goto LAB_1800c5c25;
                  goto LAB_1800c56c2;
                }
LAB_1800c5cbe:
                iVar9 = 2;
              }
            }
LAB_1800c56c2:
            if ((param_2[1] & 0x2000) != 0) {
              param_2 = param_2 + 1;
            }
            if ((uVar6 >> 0x1c & 1) != 0) {
              uVar6 = param_2[2];
              param_2 = param_2 + 1;
              uVar11 = (ulonglong)local_268;
              uVar4 = 0xf0000;
              if ((*param_2 & 0xf0000) != 0) {
                uVar4 = *param_2 & 0xf0000;
              }
              uVar6 = uVar4 >> 0x10 &
                      ((uint)(byte)('\x01' << ((byte)(uVar6 >> 0x10) & 3)) |
                       1 << (uVar6 >> 0x12 & 3) & 0xffU | 1 << (uVar6 >> 0x14 & 3) & 0xffU |
                      1 << (uVar6 >> 0x16 & 3) & 0xffU);
              bVar19 = (uVar6 & (uint)local_240) == uVar6;
            }
            param_2 = param_2 + 2;
            for (; local_258 = param_2, iVar9 != 0; iVar9 = iVar9 + -1) {
              if (((*param_2 & 0x2000) != 0) &&
                 (param_2 = param_2 + 1,
                 ((byte)(*param_2 >> 0x1c) & 7 | (byte)(*param_2 >> 8) & 0x18) == 0xf)) {
                bVar19 = (bool)(bVar19 & -(iVar1 != 0));
              }
              param_2 = param_2 + 1;
            }
          }
        }
      }
    }
    else {
LAB_1800c5ce6:
      bVar2 = true;
    }
LAB_1800c5ce9:
    if (bVar19 == false) {
      return false;
    }
  } while( true );
}

