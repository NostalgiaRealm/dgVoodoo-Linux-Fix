/*
 * FUN_1002a87e at 1002a87e
 * undefined4 __fastcall FUN_1002a87e(int param_1, HWND param_2, int * param_3, undefined4 * param_4)
 * Address ranges: 1002a87e-1002aab2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002a87e(int param_1,HWND param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  HWND pHVar3;
  int iVar4;
  HWND pHVar5;
  void *this;
  undefined4 *puVar6;
  HGDIOBJ pvVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar9;
  int *piVar10;
  int *piVar11;
  HDC hdc;
  undefined4 uVar12;
  byte local_6c [64];
  int local_2c [7];
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  local_c = (undefined4 *)0x0;
  iVar9 = param_1 * 0x230;
  if ((&DAT_100e14da)[iVar9] == '\0') {
    return 0;
  }
  local_10 = param_1;
  pHVar3 = (HWND)(**(code **)(*param_3 + 0x14))();
  if ((param_2 != (HWND)0x0) && (param_2 != pHVar3)) {
    iVar4 = GetClassNameA(param_2,(LPSTR)local_6c,0x40);
    if (iVar4 == 0) {
      return local_c;
    }
    FUN_100d0b84((LPCSTR)local_6c);
    iVar4 = 0;
    do {
      if (local_6c[iVar4] != (&DAT_100d65a8)[iVar4]) {
        uVar8 = -(uint)(local_6c[iVar4] < (byte)(&DAT_100d65a8)[iVar4]) | 1;
        goto LAB_1002a906;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
    uVar8 = 0;
LAB_1002a906:
    cVar1 = uVar8 == 0;
    if ((uVar8 != 0) &&
       (local_5 = uVar8 == 0, pHVar5 = GetParent(param_2), cVar1 = local_5, pHVar3 == pHVar5)) {
      iVar4 = 0;
      do {
        if (local_6c[iVar4] != "mciwndclass"[iVar4]) {
          local_5 = '\0';
          cVar1 = local_5;
          goto LAB_1002a944;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xc);
      local_5 = '\x01';
      cVar1 = local_5;
    }
LAB_1002a944:
    if (cVar1 == '\0') {
      return local_c;
    }
  }
  cVar1 = (**(code **)(*(int *)(&DAT_100e12e8)[param_1 * 0x8c] + 0x18))();
  if (cVar1 != '\0') {
    return local_c;
  }
  FUN_1002997d(&local_5);
  if (*(int *)(&DAT_100e14cc + iVar9) == 0) {
    puVar6 = *(undefined4 **)(&DAT_100e14c8 + iVar9);
    local_c = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
LAB_1002a9c2:
      this = (void *)FUN_100d0a95(0x88);
      uVar12 = 0;
      if (this != (void *)0x0) {
        puVar6 = FUN_1002b4f3(this,(&DAT_100e12e8)[local_10 * 0x8c],
                              *(undefined4 *)(&DAT_100e1464 + iVar9),
                              *(undefined4 *)(&DAT_100e1468 + iVar9),
                              *(undefined4 *)(&DAT_100e1480 + iVar9),
                              *(undefined4 *)(&DAT_100e1484 + iVar9),
                              (undefined4 *)(&DAT_100e1498 + iVar9),param_3);
        *(undefined4 **)(&DAT_100e14c8 + iVar9) = puVar6;
        uVar12 = extraout_ECX;
        if ((puVar6 == (undefined4 *)0x0) ||
           (bVar2 = FUN_1002b662((int)puVar6), uVar12 = extraout_ECX_00, bVar2)) goto LAB_1002aa3c;
        puVar6 = *(undefined4 **)(&DAT_100e14c8 + iVar9);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_1002b571(puVar6);
          uVar12 = 0x88;
          FUN_100d0aac(puVar6);
        }
      }
      *(undefined4 *)(&DAT_100e14c8 + iVar9) = 0;
    }
    else {
      piVar10 = puVar6 + 7;
      piVar11 = local_2c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      if ((local_2c[0] != *(int *)(&DAT_100e1464 + iVar9)) ||
         (uVar12 = 0, local_2c[1] != *(int *)(&DAT_100e1468 + iVar9))) {
        FUN_1002b571(puVar6);
        FUN_100d0aac(local_c);
        goto LAB_1002a9c2;
      }
    }
LAB_1002aa3c:
    iVar4 = *(int *)(&DAT_100e14c8 + iVar9);
    if (iVar4 != 0) {
      hdc = (HDC)0x0;
      bVar2 = FUN_1002d610((void *)(iVar4 + 4),(HANDLE)0x0,0,uVar12,'\0');
      if ((bVar2) && (hdc = CreateCompatibleDC((HDC)0x0), hdc != (HDC)0x0)) {
        pvVar7 = SelectObject(hdc,*(HGDIOBJ *)(iVar4 + 0x48));
        *(HGDIOBJ *)(iVar4 + 0x50) = pvVar7;
      }
      *(HDC *)(&DAT_100e14cc + iVar9) = hdc;
      *(undefined4 *)(&DAT_100e14d0 + iVar9) = 0;
    }
    if (*(int *)(&DAT_100e14cc + iVar9) == 0) goto LAB_1002aa91;
  }
  *(int *)(&DAT_100e14d0 + iVar9) = *(int *)(&DAT_100e14d0 + iVar9) + 1;
LAB_1002aa91:
  *param_4 = 1;
  local_c = *(undefined4 **)(&DAT_100e14cc + iVar9);
  FUN_100299da(&local_5);
  return local_c;
}

