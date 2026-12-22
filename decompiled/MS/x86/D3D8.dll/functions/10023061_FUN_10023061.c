/*
 * FUN_10023061 at 10023061
 * undefined4 __fastcall FUN_10023061(int param_1, HWND param_2, int * param_3, undefined4 * param_4)
 * Address ranges: 10023061-10023294
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10023061(int param_1,HWND param_2,int *param_3,undefined4 *param_4)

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
  int iVar9;
  int *piVar10;
  int *piVar11;
  HDC hdc;
  byte local_6c [64];
  int local_2c [7];
  int local_10;
  undefined4 *local_c;
  char local_5;
  
  local_c = (undefined4 *)0x0;
  iVar9 = param_1 * 0x230;
  if ((&DAT_100bc912)[iVar9] == '\0') {
    return 0;
  }
  local_10 = param_1;
  pHVar3 = (HWND)(**(code **)(*param_3 + 0x14))();
  if ((param_2 != (HWND)0x0) && (param_2 != pHVar3)) {
    iVar4 = GetClassNameA(param_2,(LPSTR)local_6c,0x40);
    if (iVar4 == 0) {
      return local_c;
    }
    FUN_100ae444((LPCSTR)local_6c);
    iVar4 = 0;
    do {
      if (local_6c[iVar4] != (&DAT_100b30f8)[iVar4]) {
        uVar8 = -(uint)(local_6c[iVar4] < (byte)(&DAT_100b30f8)[iVar4]) | 1;
        goto LAB_100230e9;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
    uVar8 = 0;
LAB_100230e9:
    cVar1 = uVar8 == 0;
    if ((uVar8 != 0) &&
       (local_5 = uVar8 == 0, pHVar5 = GetParent(param_2), cVar1 = local_5, pHVar3 == pHVar5)) {
      iVar4 = 0;
      do {
        if (local_6c[iVar4] != "mciwndclass"[iVar4]) {
          local_5 = '\0';
          cVar1 = local_5;
          goto LAB_10023127;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xc);
      local_5 = '\x01';
      cVar1 = local_5;
    }
LAB_10023127:
    if (cVar1 == '\0') {
      return local_c;
    }
  }
  cVar1 = (**(code **)(*(int *)(&DAT_100bc720)[param_1 * 0x8c] + 0x18))();
  if (cVar1 != '\0') {
    return local_c;
  }
  FUN_100220fc(&local_5);
  if (*(int *)(&DAT_100bc904 + iVar9) == 0) {
    puVar6 = *(undefined4 **)(&DAT_100bc900 + iVar9);
    local_c = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
LAB_100231a5:
      this = (void *)FUN_100ae355(0x88);
      if (this != (void *)0x0) {
        puVar6 = FUN_10023ca7(this,(&DAT_100bc720)[local_10 * 0x8c],
                              *(undefined4 *)(&DAT_100bc89c + iVar9),
                              *(undefined4 *)(&DAT_100bc8a0 + iVar9),
                              *(undefined4 *)(&DAT_100bc8b8 + iVar9),
                              *(undefined4 *)(&DAT_100bc8bc + iVar9),
                              (undefined4 *)(&DAT_100bc8d0 + iVar9),param_3);
        *(undefined4 **)(&DAT_100bc900 + iVar9) = puVar6;
        if ((puVar6 == (undefined4 *)0x0) || (bVar2 = FUN_10023e16((int)puVar6), bVar2))
        goto LAB_1002321f;
        puVar6 = *(undefined4 **)(&DAT_100bc900 + iVar9);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_10023d25(puVar6);
          FUN_100ae36c(puVar6);
        }
      }
      *(undefined4 *)(&DAT_100bc900 + iVar9) = 0;
    }
    else {
      piVar10 = puVar6 + 7;
      piVar11 = local_2c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      if ((local_2c[0] != *(int *)(&DAT_100bc89c + iVar9)) ||
         (local_2c[1] != *(int *)(&DAT_100bc8a0 + iVar9))) {
        FUN_10023d25(puVar6);
        FUN_100ae36c(local_c);
        goto LAB_100231a5;
      }
    }
LAB_1002321f:
    iVar4 = *(int *)(&DAT_100bc900 + iVar9);
    if (iVar4 != 0) {
      hdc = (HDC)0x0;
      bVar2 = FUN_10025dd4(iVar4 + 4);
      if ((bVar2) && (hdc = CreateCompatibleDC((HDC)0x0), hdc != (HDC)0x0)) {
        pvVar7 = SelectObject(hdc,*(HGDIOBJ *)(iVar4 + 0x48));
        *(HGDIOBJ *)(iVar4 + 0x50) = pvVar7;
      }
      *(HDC *)(&DAT_100bc904 + iVar9) = hdc;
      *(undefined4 *)(&DAT_100bc908 + iVar9) = 0;
    }
    if (*(int *)(&DAT_100bc904 + iVar9) == 0) goto LAB_10023273;
  }
  *(int *)(&DAT_100bc908 + iVar9) = *(int *)(&DAT_100bc908 + iVar9) + 1;
LAB_10023273:
  *param_4 = 1;
  local_c = *(undefined4 **)(&DAT_100bc904 + iVar9);
  FUN_10022159(&local_5);
  return local_c;
}

