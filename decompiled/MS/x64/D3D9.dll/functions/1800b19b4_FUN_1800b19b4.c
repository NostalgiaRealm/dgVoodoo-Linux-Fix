/*
 * FUN_1800b19b4 at 1800b19b4
 * undefined8 __fastcall FUN_1800b19b4(longlong param_1, DWORD param_2, DWORD param_3, longlong param_4)
 * Address ranges: 1800b19b4-1800b1f85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b19b4(longlong param_1,DWORD param_2,DWORD param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  undefined4 *puVar3;
  byte bVar4;
  BOOL BVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
  HBITMAP h;
  HICON hCursor;
  ulonglong uVar11;
  ulonglong uVar12;
  byte bVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  longlong *plVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  longlong *local_128;
  uint local_118;
  uint local_114;
  longlong local_110;
  HBITMAP local_108;
  void *local_100;
  undefined4 *local_f8;
  longlong *local_f0;
  HBITMAP local_e8;
  BITMAPINFO local_e0;
  ICONINFO local_b0;
  undefined1 local_90 [12];
  int local_84;
  undefined4 *local_78;
  undefined1 local_70 [12];
  int local_64;
  undefined4 *local_58;
  
  plVar16 = (longlong *)(-(ulonglong)(param_4 != 0) & param_4 - 0x80U);
  local_f0 = plVar16;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar2 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar2 = true;
    BVar5 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar5 == 0) {
      FUN_1800045fc(0);
      bVar2 = true;
    }
  }
  if (plVar16 == (longlong *)0x0) {
    for (uVar11 = 0; (uint)uVar11 < *(uint *)(param_1 + -0x5a00);
        uVar11 = (ulonglong)((uint)uVar11 + 1)) {
      FUN_180016c30(*(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar11 * 8),0,0,0,0,0,0,0);
      lVar1 = **(longlong **)(param_1 + -0x5a08);
      (**(code **)(**(longlong **)(lVar1 + 0x100) + 0x68))();
      *(undefined1 *)(lVar1 + 0x130) = 0;
    }
    if (*(HICON *)(param_1 + -0x59a8) != (HICON)0x0) {
      DestroyIcon(*(HICON *)(param_1 + -0x59a8));
      *(undefined8 *)(param_1 + -0x59a8) = 0;
    }
    uVar14 = 0;
    goto LAB_1800b1f54;
  }
  piVar9 = (int *)(param_4 + -0x38);
  bVar19 = param_4 == 0;
  if (bVar19) {
    piVar9 = (int *)&DAT_00000048;
  }
  iVar6 = *piVar9;
  puVar10 = (uint *)(param_4 + -0x20);
  if (bVar19) {
    puVar10 = (uint *)&DAT_00000060;
  }
  uVar18 = *puVar10;
  puVar10 = (uint *)(param_4 + -0x1c);
  if (bVar19) {
    puVar10 = (uint *)&DAT_00000064;
  }
  uVar17 = *puVar10;
  FUN_180003c10(*(longlong *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),&local_118);
  uVar14 = 0x8876086c;
  if ((((uVar18 != 1) && ((uVar18 & uVar18 - 1) != 0)) ||
      ((uVar17 != 1 && ((uVar17 & uVar17 - 1) != 0)))) ||
     (((iVar6 != 0x15 || (local_118 <= uVar18)) || (local_114 <= uVar17)))) goto LAB_1800b1f54;
  local_e0.bmiHeader.biSize = 0x28;
  local_e0.bmiHeader.biHeight = -uVar17;
  local_e0.bmiHeader.biPlanes = 1;
  local_e0.bmiHeader.biBitCount = 0x20;
  local_e0.bmiHeader.biCompression = 0;
  local_e0.bmiHeader.biSizeImage = 0;
  local_e0.bmiHeader.biXPelsPerMeter = 0;
  local_e0.bmiHeader.biYPelsPerMeter = 0;
  local_e0.bmiHeader.biClrUsed = 0;
  local_e0.bmiHeader.biClrImportant = 0;
  local_e0.bmiColors[0].rgbBlue = '\0';
  local_e0.bmiColors[0].rgbGreen = '\0';
  local_e0.bmiColors[0].rgbRed = '\0';
  local_e0.bmiColors[0].rgbReserved = '\0';
  local_100 = (void *)0x0;
  local_e0.bmiHeader.biWidth = uVar18;
  h = CreateDIBSection((HDC)0x0,&local_e0,0,&local_100,(HANDLE)0x0,0);
  local_e8 = h;
  if (h == (HBITMAP)0x0) goto LAB_1800b1f54;
  local_108 = CreateDIBSection((HDC)0x0,&local_e0,0,&local_100,(HANDLE)0x0,0);
  if (local_108 != (HBITMAP)0x0) {
    iVar6 = GetObjectW(h,0x20,local_90);
    if (((iVar6 != 0) && (iVar6 = GetObjectW(local_108,0x20,local_70), iVar6 != 0)) &&
       (uVar7 = FUN_1800157b0((longlong)plVar16,&local_118,(RECT *)0x0,0x10,'\0'), -1 < (int)uVar7))
    {
      uVar11 = 0;
      bVar13 = 1;
      local_f8 = local_78;
      if (*(int *)(param_1 + -0x5a00) == 0) {
joined_r0x0001800b1d6c:
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          uVar11 = 0;
          while (uVar7 = (uint)uVar11, uVar7 < uVar18) {
            if (*(byte *)(local_110 + (ulonglong)(uVar7 * 4 + 3)) < 0x80) {
              local_78[uVar11] = 0xffffff;
              uVar8 = 0;
            }
            else {
              local_78[uVar11] = 0;
              uVar8 = *(undefined4 *)(local_110 + uVar11 * 4);
            }
            local_58[uVar11] = uVar8;
            uVar11 = (ulonglong)(uVar7 + 1);
          }
          local_110 = local_110 + (int)local_118;
          local_78 = (undefined4 *)((longlong)local_78 + (longlong)local_84);
          local_58 = (undefined4 *)((longlong)local_58 + (longlong)local_64);
        }
      }
      else {
        do {
          bVar4 = FUN_180016be8(*(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar11 * 8));
          bVar13 = bVar13 & bVar4;
          uVar7 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)(param_1 + -0x5a00));
        local_78 = local_f8;
        if (bVar13 != 0) goto joined_r0x0001800b1d6c;
        uVar11 = 0;
        puVar3 = local_f8;
        if (*(uint *)(param_1 + -0x5a00) != 0) {
          do {
            FUN_180016c30(*(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar11 * 8),local_f0,
                          uVar18,uVar17,param_2,param_3,local_110,local_118);
            uVar7 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar7;
            puVar3 = local_f8;
          } while (uVar7 < *(uint *)(param_1 + -0x5a00));
        }
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          if (uVar18 != 0) {
            uVar11 = 0;
            if ((3 < uVar18) &&
               ((puVar3 + (uVar18 - 1) < local_58 || (local_58 + (uVar18 - 1) < puVar3)))) {
              uVar12 = (ulonglong)(uVar18 & 0xfffffffc);
              do {
                uVar7 = (int)uVar11 + 4;
                uVar11 = (ulonglong)uVar7;
              } while (uVar7 < (uVar18 & 0xfffffffc));
              lVar1 = uVar12 * 4;
              puVar15 = puVar3;
              for (; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar15 = 0xffffff;
                puVar15 = puVar15 + 1;
              }
              FUN_1800fa68c((undefined1 *)local_58,0,lVar1);
              uVar11 = (ulonglong)uVar7;
              if (uVar18 <= uVar7) goto LAB_1800b1d39;
            }
            do {
              uVar7 = (int)uVar11 + 1;
              puVar3[uVar11] = 0xffffff;
              local_58[uVar11] = 0;
              uVar11 = (ulonglong)uVar7;
            } while (uVar7 < uVar18);
          }
LAB_1800b1d39:
          local_58 = (undefined4 *)((longlong)local_58 + (longlong)local_64);
          puVar3 = (undefined4 *)((longlong)puVar3 + (longlong)local_84);
        }
      }
      local_128 = (longlong *)(param_1 + -0x5a08);
      FUN_180015864(local_f0);
      h = local_e8;
      local_b0.hbmColor = local_108;
      local_b0.fIcon = 0;
      local_b0.hbmMask = local_e8;
      local_b0.xHotspot = param_2;
      local_b0.yHotspot = param_3;
      hCursor = CreateIconIndirect(&local_b0);
      if (hCursor == (HICON)0x0) {
        uVar14 = 0x8876086c;
      }
      else {
        if ((bVar13 != 0) && (uVar14 = FUN_180031110(), (char)uVar14 != '\0')) {
          if (*(code **)(DAT_18010fd48 + 0x78) == (code *)0x0) {
            SetCursor(hCursor);
          }
          else {
            (**(code **)(DAT_18010fd48 + 0x78))();
          }
        }
        if (*(HICON *)(param_1 + -0x59a8) == (HICON)0x0) {
          if (bVar13 == 0) {
            uVar11 = FUN_180031110();
            uVar12 = 0;
            if (*(int *)(param_1 + -0x5a00) != 0) {
              do {
                lVar1 = *(longlong *)(*local_128 + uVar12 * 8);
                plVar16 = *(longlong **)(lVar1 + 0x100);
                (**(code **)(*plVar16 + 0x68))(plVar16,uVar11 & 0xff);
                uVar18 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar18;
                *(char *)(lVar1 + 0x130) = (char)uVar11;
                h = local_e8;
              } while (uVar18 < *(uint *)(param_1 + -0x5a00));
            }
          }
        }
        else {
          DestroyIcon(*(HICON *)(param_1 + -0x59a8));
        }
        *(HICON *)(param_1 + -0x59a8) = hCursor;
        uVar14 = 0;
      }
    }
    DeleteObject(local_108);
  }
  DeleteObject(h);
LAB_1800b1f54:
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar14;
}

