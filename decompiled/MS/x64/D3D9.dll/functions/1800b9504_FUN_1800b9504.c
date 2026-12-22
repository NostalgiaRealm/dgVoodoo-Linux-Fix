/*
 * FUN_1800b9504 at 1800b9504
 * int __fastcall FUN_1800b9504(longlong param_1, undefined8 * param_2, undefined8 * param_3)
 * Address ranges: 1800b9504-1800b9e0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b9504(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  BOOL BVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  bool bVar15;
  ulonglong uVar16;
  byte bVar17;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  byte local_res10;
  uint local_4c4;
  uint local_4bc;
  int iVar26;
  uint local_498 [16];
  int local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  uint local_448;
  byte abStack_444 [512];
  byte abStack_244 [76];
  byte local_1f8 [448];
  byte bVar18;
  
  uVar16 = 0;
  iVar26 = -0x7789f794;
  if (param_2 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar5 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar5 = true;
    BVar8 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar8 == 0) {
      FUN_1800045fc(0);
      bVar5 = true;
    }
  }
  *param_3 = 0;
  FUN_180087cbc((undefined1 *)&local_458);
  lVar22 = *(longlong *)(param_1 + 0x60);
  uVar3 = *(uint *)(lVar22 + 0xd4);
  FUN_1800fa68c((undefined1 *)local_498,0,0x40);
  bVar15 = true;
  local_res10 = 0;
  bVar25 = true;
  FUN_1800fa68c(local_1f8,0,0x1c0);
  local_4bc = 0;
  local_4c4 = 0;
  uVar23 = local_454;
LAB_1800b961a:
  uVar21 = 0x10;
  uVar1 = *(ushort *)(param_2 + uVar16);
  bVar6 = 0x11;
  uVar20 = 1;
  if ((((uVar1 == 0xff) && (*(short *)((longlong)param_2 + uVar16 * 8 + 2) == 0)) &&
      (*(char *)((longlong)param_2 + uVar16 * 8 + 4) == '\x11')) &&
     (((*(char *)((longlong)param_2 + uVar16 * 8 + 5) == '\0' &&
       (*(char *)((longlong)param_2 + uVar16 * 8 + 6) == '\0')) &&
      (*(char *)((longlong)param_2 + uVar16 * 8 + 7) == '\0')))) goto LAB_1800b9c7a;
  bVar24 = false;
  if ((bool)(local_4c4 < 0x40 & bVar25)) {
    bVar24 = (uint)uVar1 < *(uint *)(lVar22 + 0xbc);
  }
  bVar25 = bVar24;
  if (!bVar24) goto LAB_1800b9c35;
  uVar2 = *(ushort *)((longlong)param_2 + uVar16 * 8 + 2);
  bVar25 = false;
  if ((uVar2 & 3) == 0) {
    bVar25 = bVar24;
  }
  uVar4 = local_498[uVar1];
  bVar15 = (bool)(bVar15 & uVar2 == uVar4);
  if (!bVar15 && (uVar3 & 0x40) == 0) goto LAB_1800b9dca;
  if (!bVar25) goto LAB_1800b9c35;
  bVar18 = *(byte *)((longlong)param_2 + uVar16 * 8 + 6);
  bVar17 = *(byte *)((longlong)param_2 + uVar16 * 8 + 7);
  if (bVar18 < 8) {
    if (bVar18 == 7) {
      bVar19 = bVar17 & 0xf | 0x70;
      goto LAB_1800b98cd;
    }
    if (bVar18 != 0) {
      if (bVar18 == 1) {
        bVar19 = bVar17 & 0xf | 0x10;
        bVar6 = (-(bVar17 != 0) & 0x10U) + 1;
      }
      else if (bVar18 == 2) {
        bVar19 = bVar17 & 0xf | 0x20;
        bVar6 = (-(bVar17 != 0) & 0xfU) + 2;
      }
      else if (bVar18 == 3) {
        if (bVar17 == 0) {
          bVar6 = 3;
        }
        else {
          bVar6 = (bVar17 != 1) + 0x10;
        }
        bVar19 = bVar17 & 0xf | 0x30;
      }
      else if (bVar18 == 4) {
        bVar19 = bVar17 & 0xf | 0x40;
        bVar6 = (-(bVar17 != 0) & 0xdU) + 4;
      }
      else {
        if (bVar18 == 5) {
          bVar19 = bVar17 & 0xf | 0x50;
          bVar6 = bVar17 + 7;
          if (7 < bVar17) {
            bVar6 = 0x11;
          }
          goto LAB_1800b98cd;
        }
        if (bVar18 != 6) goto LAB_1800b9dca;
        bVar19 = bVar17 & 0xf | 0x60;
      }
      goto LAB_1800b98cd;
    }
    if (bVar17 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = 0xf;
      if (bVar17 != 1) {
        bVar7 = bVar6;
      }
    }
    bVar19 = bVar17 & 0xf;
    uVar9 = uVar23 - 2 & 0xfffffffd;
    local_454 = 2;
    uVar23 = 2;
LAB_1800b98b4:
    if (uVar9 != 0) {
      bVar25 = false;
    }
    if (bVar25) {
      bVar25 = true;
      bVar6 = bVar7;
      goto LAB_1800b98cd;
    }
  }
  else {
    if (bVar18 == 8) {
      bVar19 = bVar17 & 0xf | 0x80;
    }
    else {
      if (bVar18 == 9) {
        if ((bool)(bVar17 == 0 & bVar25)) {
          uVar9 = uVar23 & 0xfffffffb;
          local_454 = 0;
          bVar7 = 0;
          bVar19 = 0x90;
          bVar25 = true;
          uVar23 = 0;
          goto LAB_1800b98b4;
        }
        goto LAB_1800b9dca;
      }
      if (bVar18 == 10) {
        if (bVar17 == 0) {
          bVar7 = 5;
        }
        else {
          bVar7 = 6;
          if (bVar17 != 1) {
            bVar7 = bVar6;
          }
        }
        bVar19 = bVar17 & 0xf | 0xa0;
        bVar6 = bVar7;
      }
      else if (bVar18 == 0xb) {
        bVar19 = bVar17 & 0xf | 0xb0;
      }
      else if (bVar18 == 0xc) {
        bVar19 = bVar17 & 0xf | 0xc0;
      }
      else {
        if (bVar18 != 0xd) goto LAB_1800b9dca;
        bVar19 = bVar17 & 0xf | 0xd0;
      }
    }
LAB_1800b98cd:
    uVar9 = (uint)(bVar17 >> 3) + (uint)bVar18 * 0x20;
    bVar18 = 1;
    bVar17 = '\x01' << (bVar17 & 7);
    bVar24 = false;
    if ((bVar17 & local_1f8[uVar9]) == 0) {
      bVar24 = bVar25;
    }
    local_1f8[uVar9] = local_1f8[uVar9] | bVar17;
    if (bVar24) {
      bVar17 = *(byte *)((longlong)param_2 + uVar16 * 8 + 4);
      if (bVar17 < 10) {
        if (bVar17 == 9) {
          uVar20 = 4;
          bVar18 = 2;
          bVar17 = 4;
          uVar21 = 9;
          goto LAB_1800b9b1e;
        }
        if (bVar17 == 0) {
          bVar17 = 4;
          uVar20 = 0;
        }
        else if (bVar17 == 1) {
          bVar18 = 2;
          bVar17 = 8;
        }
        else if (bVar17 == 2) {
          bVar18 = 3;
          bVar17 = 0xc;
          uVar20 = 2;
        }
        else if (bVar17 == 3) {
          bVar17 = 0x10;
          bVar18 = 4;
          uVar20 = 3;
        }
        else if (bVar17 == 4) {
          bVar18 = 4;
          uVar20 = 4;
          bVar17 = 4;
        }
        else {
          if (bVar17 == 5) {
            bVar18 = 4;
            uVar21 = 5;
            bVar17 = 4;
            goto LAB_1800b9b1e;
          }
          if (bVar17 == 6) {
            bVar18 = 2;
            bVar17 = 4;
            uVar20 = 6;
          }
          else {
            if (bVar17 != 7) {
              if (bVar17 == 8) {
                bVar18 = 4;
                bVar17 = 4;
                uVar21 = 8;
                uVar20 = 2;
                goto LAB_1800b9b1e;
              }
              goto LAB_1800b9dca;
            }
            bVar18 = 4;
            bVar17 = 8;
            uVar20 = 7;
          }
        }
LAB_1800b9991:
        bVar7 = 0;
        bVar25 = true;
      }
      else {
        if (bVar17 == 10) {
          uVar20 = 8;
          uVar21 = 10;
LAB_1800b9b19:
          bVar18 = 4;
          bVar17 = 8;
        }
        else if (bVar17 == 0xb) {
          uVar20 = 0x10;
          bVar18 = 2;
          bVar17 = 4;
          uVar21 = 0xb;
        }
        else {
          if (bVar17 == 0xc) {
            uVar20 = 0x20;
            uVar21 = 0xc;
            goto LAB_1800b9b19;
          }
          if (bVar17 == 0xd) {
            uVar20 = 0x40;
            bVar18 = 3;
            bVar17 = 4;
            uVar21 = 0xf;
          }
          else if (bVar17 == 0xe) {
            bVar18 = 3;
            bVar17 = 4;
            uVar20 = 0x80;
          }
          else {
            if (bVar17 != 0xf) {
              if (bVar17 == 0x10) {
                uVar20 = 0x200;
                uVar21 = 0xe;
                goto LAB_1800b9b19;
              }
              goto LAB_1800b9dca;
            }
            bVar18 = 2;
            bVar17 = 4;
            uVar20 = 0x100;
            uVar21 = 0xd;
          }
        }
LAB_1800b9b1e:
        if (((*(uint *)(*(longlong *)(param_1 + 0x60) + 0xec) & uVar20) == 0) &&
           ((*(byte *)(param_1 + -0x59c0) & 0x40) != 0)) {
          bVar25 = false;
        }
        else {
          bVar25 = true;
          uVar9 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xec) & uVar20;
          uVar20 = uVar21;
          if (uVar9 != 0) goto LAB_1800b9991;
        }
        bVar7 = 1;
        uVar20 = uVar21;
      }
      local_res10 = bVar7 | local_res10;
      if (bVar25) {
        if (*(char *)((longlong)param_2 + uVar16 * 8 + 5) == '\0') {
          uVar16 = (ulonglong)local_4bc;
          bVar25 = uVar2 < 0x400;
          bVar7 = abStack_444[uVar16 * 8];
          while (uVar23 = (uint)uVar16, bVar7 != 0xff) {
            local_4bc = uVar23 + 1;
            uVar16 = (ulonglong)local_4bc;
            bVar7 = abStack_444[uVar16 * 8];
          }
          uVar21 = uVar23;
          if ((bVar6 != 0x11) && (uVar21 = (uint)bVar6, uVar21 < uVar23)) {
            *(undefined8 *)(abStack_444 + uVar16 * 8) =
                 *(undefined8 *)(abStack_444 + (ulonglong)bVar6 * 8);
            for (uVar11 = 0; (uint)uVar11 < local_450; uVar11 = (ulonglong)((uint)uVar11 + 1)) {
              if (abStack_244[uVar11] == bVar6) {
                abStack_244[uVar11] = (byte)local_4bc;
                break;
              }
            }
            abStack_244[local_450] = (byte)uVar16;
          }
          lVar22 = *(longlong *)(param_1 + 0x60);
          uVar16 = (ulonglong)uVar21;
          abStack_444[uVar16 * 8] = (byte)uVar1;
          abStack_444[uVar16 * 8 + 1] = bVar18;
          abStack_444[uVar16 * 8 + 2] = bVar17;
          abStack_444[uVar16 * 8 + 5] = bVar19;
          abStack_444[uVar16 * 8 + 3] = (byte)(uVar2 >> 2);
          abStack_444[uVar16 * 8 + 6] = (&DAT_180100f00)[uVar20];
          abStack_444[uVar16 * 8 + 4] = (byte)uVar20;
          local_448 = local_448 | 1 << ((byte)uVar1 & 0x1f);
          abStack_244[local_450] = (byte)uVar21;
          local_450 = local_450 + 1;
          uVar21 = (uint)uVar2 + (uint)bVar17;
          uVar23 = local_454;
          if (uVar4 < uVar21) {
            local_498[uVar1] = uVar21;
          }
          goto LAB_1800b9c35;
        }
        goto LAB_1800b9dca;
      }
    }
  }
  bVar25 = false;
  lVar22 = *(longlong *)(param_1 + 0x60);
LAB_1800b9c35:
  local_4c4 = local_4c4 + 1;
  uVar16 = (ulonglong)local_4c4;
  if (!bVar25) goto LAB_1800b9c7a;
  goto LAB_1800b961a;
LAB_1800b9c7a:
  if (!bVar25) goto LAB_1800b9dca;
  local_454 = uVar23;
  if (uVar23 == 4) {
    local_454 = 2;
  }
  local_44c = local_498[0];
  iVar10 = FUN_1800bd60c(param_1 + 0x80,(undefined8 *)&local_458);
  if (((iVar10 == 0) ||
      (local_458 = iVar10,
      puVar12 = FUN_1800ac674(param_1 + -0x6838,(undefined8 *)&local_458,0,local_res10,0),
      puVar12 == (undefined8 *)0x0)) ||
     (bVar25 = FUN_1800c1994((longlong)puVar12,param_2,local_4c4 + 1), !bVar25)) goto LAB_1800b9dca;
  uVar13 = FUN_1800c1adc((longlong)puVar12,(longlong *)&DAT_1800fb700,param_3);
  iVar26 = (int)uVar13;
  if (iVar26 < 0) {
LAB_1800b9da8:
    FUN_1800c1a88((longlong)puVar12);
    *puVar12 = &PTR_FUN_180103130;
    FUN_1800f9cf0(puVar12);
  }
  else {
    iVar10 = *(int *)(param_1 + 0x134);
    if (*(int *)(param_1 + 0x130) == iVar10) {
      uVar3 = 0x10;
      if (iVar10 != 0) {
        uVar3 = iVar10 * 2;
      }
      puVar14 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar3 * 8);
      if (puVar14 == (undefined8 *)0x0) goto LAB_1800b9da8;
      FUN_1800fa6b0(puVar14,*(undefined8 **)(param_1 + 0x128),
                    (ulonglong)*(uint *)(param_1 + 0x134) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x128));
      *(undefined8 **)(param_1 + 0x128) = puVar14;
      *(uint *)(param_1 + 0x134) = uVar3;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x128) + (ulonglong)*(uint *)(param_1 + 0x130) * 8) =
         puVar12;
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
  }
LAB_1800b9dca:
  if (bVar5) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return iVar26;
}

