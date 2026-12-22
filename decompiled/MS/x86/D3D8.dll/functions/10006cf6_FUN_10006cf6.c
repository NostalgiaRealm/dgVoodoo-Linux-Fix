/*
 * FUN_10006cf6 at 10006cf6
 * undefined4 __thiscall FUN_10006cf6(void * this, DWORD param_1, DWORD param_2, void * param_3)
 * Address ranges: 10006cf6-10007213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10006cf6(void *this,DWORD param_1,DWORD param_2,void *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  HICON pHVar6;
  int iVar7;
  uint extraout_ECX;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint local_e0;
  uint local_d8;
  undefined4 *local_d4;
  char local_cd;
  int *local_cc;
  uint local_c8;
  undefined4 *local_c4;
  void *local_c0;
  HBITMAP local_bc;
  HBITMAP local_b8;
  undefined4 local_b4;
  int *local_b0;
  void *local_ac;
  int local_a8 [6];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  BITMAPINFO local_78;
  ICONINFO local_4c;
  undefined1 local_38 [12];
  int local_2c;
  undefined4 *local_24;
  undefined1 local_20 [12];
  int local_14;
  undefined4 *local_c;
  
  local_c0 = this;
  FUN_100038a1(&local_cd,(byte)(*(uint *)((int)this + 0xb0c) >> 2) & 1);
  pvVar12 = local_c0;
  if (param_3 == (void *)0x0) {
    local_e0 = 0;
    while (local_e0 < *(uint *)((int)this + 0xad4)) {
      FUN_1000fc2e(*(void **)(*(int *)((int)this + 0xad0) + local_e0 * 4),0,0,0,0,0,0,0);
      iVar7 = **(int **)((int)this + 0xad0);
      (**(code **)(**(int **)(iVar7 + 0xb8) + 0x34))(0);
      local_e0 = local_e0 + 1;
      *(undefined1 *)(iVar7 + 0xe0) = 0;
    }
    FUN_10005834((int)this);
    local_b4 = 0;
    goto LAB_100071fe;
  }
  piVar10 = (int *)((int)param_3 + 0x28);
  piVar13 = local_a8;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar13 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar13 = piVar13 + 1;
  }
  FUN_100031cd(*(void **)((int)local_c0 + 0xacc),*(int *)((int)local_c0 + 0xb2c),&local_88);
  uVar14 = local_90;
  local_b4 = 0x8876086c;
  uVar4 = FUN_100238d6(local_90);
  if (((((char)uVar4 == '\0') || (uVar4 = FUN_100238d6(local_8c), (char)uVar4 == '\0')) ||
      (local_a8[0] != 0x15)) || ((local_88 <= uVar14 || (local_84 <= extraout_ECX))))
  goto LAB_100071fe;
  local_78.bmiHeader.biSize = 0x28;
  local_78.bmiHeader.biHeight = -extraout_ECX;
  local_78.bmiHeader.biWidth = uVar14;
  local_78.bmiHeader.biCompression = 0;
  local_78.bmiHeader.biSizeImage = 0;
  bVar2 = 1;
  local_78.bmiHeader.biPlanes = 1;
  local_78.bmiHeader.biBitCount = 0x20;
  local_78.bmiHeader.biXPelsPerMeter = 0;
  local_78.bmiHeader.biYPelsPerMeter = 0;
  local_78.bmiHeader.biClrUsed = 0;
  local_78.bmiHeader.biClrImportant = 0;
  local_78.bmiColors[0].rgbBlue = '\0';
  local_78.bmiColors[0].rgbGreen = '\0';
  local_78.bmiColors[0].rgbRed = '\0';
  local_78.bmiColors[0].rgbReserved = '\0';
  local_ac = (void *)0x0;
  local_b8 = CreateDIBSection((HDC)0x0,&local_78,0,&local_ac,(HANDLE)0x0,0);
  if (local_b8 == (HBITMAP)0x0) goto LAB_100071fe;
  local_bc = CreateDIBSection((HDC)0x0,&local_78,0,&local_ac,(HANDLE)0x0,0);
  if (local_bc != (HBITMAP)0x0) {
    iVar7 = GetObjectW(local_b8,0x18,local_38);
    if (((iVar7 != 0) && (iVar7 = GetObjectW(local_bc,0x18,local_20), iVar7 != 0)) &&
       (uVar5 = FUN_1000eee0(param_3,(int *)&local_88,(RECT *)0x0,0x10), -1 < (int)uVar5)) {
      local_b0 = (int *)((int)pvVar12 + 0xad0);
      local_c8 = local_84;
      local_d4 = local_24;
      local_c4 = local_c;
      if (*(int *)((int)pvVar12 + 0xad4) == 0) {
LAB_10007030:
        local_cc = (int *)((int)pvVar12 + 0xad0);
        local_e0 = 0;
        if (local_8c != 0) {
          do {
            uVar5 = 0;
            if (uVar14 != 0) {
              do {
                if (*(byte *)(local_c8 + 3 + uVar5 * 4) < 0x80) {
                  local_24[uVar5] = 0xffffff;
                  local_d4 = (undefined4 *)0x0;
                }
                else {
                  local_24[uVar5] = 0;
                  local_d4 = *(undefined4 **)(local_c8 + uVar5 * 4);
                }
                local_c4[uVar5] = local_d4;
                uVar5 = uVar5 + 1;
                uVar14 = local_90;
              } while (uVar5 < local_90);
            }
            local_c8 = local_c8 + local_88;
            local_24 = (undefined4 *)((int)local_24 + local_2c);
            local_c4 = (undefined4 *)((int)local_c4 + local_14);
            local_e0 = local_e0 + 1;
            pvVar12 = local_c0;
          } while (local_e0 < local_8c);
        }
      }
      else {
        bVar2 = 1;
        uVar14 = 0;
        do {
          bVar1 = FUN_1000fbfe(*(int *)(*(int *)((int)pvVar12 + 0xad0) + uVar14 * 4));
          uVar5 = local_90;
          bVar2 = bVar1 & bVar2;
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)((int)pvVar12 + 0xad4));
        uVar14 = local_90;
        if (bVar2 != 0) goto LAB_10007030;
        local_d8 = 0;
        local_cc = (int *)((int)pvVar12 + 0xad0);
        if (*(int *)((int)pvVar12 + 0xad4) != 0) {
          do {
            FUN_1000fc2e(*(void **)(*(int *)((int)pvVar12 + 0xad0) + local_d8 * 4),param_3,uVar5,
                         local_8c,param_1,param_2,local_c8,local_88);
            local_d8 = local_d8 + 1;
          } while (local_d8 < *(uint *)((int)pvVar12 + 0xad4));
        }
        uVar14 = 0;
        bVar2 = 0;
        local_cc = (int *)((int)pvVar12 + 0xad0);
        local_c8 = 0;
        puVar11 = local_c4;
        if (local_8c != 0) {
          do {
            uVar8 = uVar14;
            if (((uVar5 != 0) && (3 < uVar5)) &&
               ((local_d4 + (uVar5 - 1) < puVar11 || (puVar11 + (uVar5 - 1) < local_d4)))) {
              do {
                uVar8 = uVar8 + 4;
              } while (uVar8 < (uVar5 & 0xfffffffc));
              uVar9 = uVar5 & 0x3ffffffc;
              puVar15 = local_d4;
              for (uVar5 = uVar5 & 0x3ffffffc; puVar16 = puVar11, uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar15 = 0xffffff;
                puVar15 = puVar15 + 1;
              }
              for (; uVar5 = local_90, uVar9 != 0; uVar9 = uVar9 - 1) {
                *puVar16 = 0;
                puVar16 = puVar16 + 1;
              }
            }
            for (; uVar8 < uVar5; uVar8 = uVar8 + 1) {
              local_d4[uVar8] = 0xffffff;
              puVar11[uVar8] = 0;
            }
            local_d4 = (undefined4 *)((int)local_d4 + local_2c);
            local_c8 = local_c8 + 1;
            puVar11 = (undefined4 *)((int)puVar11 + local_14);
          } while (local_c8 < local_8c);
          bVar2 = 0;
          local_cc = local_b0;
          pvVar12 = local_c0;
        }
      }
      uVar14 = 0;
      FUN_1000ef25(param_3);
      local_4c.xHotspot = param_1;
      local_4c.yHotspot = param_2;
      local_4c.hbmMask = local_b8;
      local_4c.hbmColor = local_bc;
      local_4c.fIcon = 0;
      pHVar6 = CreateIconIndirect(&local_4c);
      if (pHVar6 != (HICON)0x0) {
        if ((bVar2 != 0) && (cVar3 = FUN_10024a7c(), cVar3 != '\0')) {
          FUN_10024e8c();
        }
        if (*(HICON *)((int)pvVar12 + 0xb20) == (HICON)0x0) {
          if (bVar2 == 0) {
            cVar3 = FUN_10024a7c();
            piVar10 = local_cc;
            local_b0 = (int *)CONCAT31(local_b0._1_3_,cVar3);
            if (*(int *)((int)pvVar12 + 0xad4) != 0) {
              do {
                FUN_1000fc8e(*(void **)(*piVar10 + uVar14 * 4),local_b0);
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)((int)pvVar12 + 0xad4));
            }
          }
        }
        else {
          DestroyIcon(*(HICON *)((int)pvVar12 + 0xb20));
        }
        *(HICON *)((int)pvVar12 + 0xb20) = pHVar6;
        local_b4 = 0;
      }
    }
    DeleteObject(local_bc);
  }
  DeleteObject(local_b8);
LAB_100071fe:
  FUN_100038ea(&local_cd);
  return local_b4;
}

