/*
 * FUN_1002a8f2 at 1002a8f2
 * undefined4 __fastcall FUN_1002a8f2(int param_1, HWND param_2, int * param_3, undefined4 * param_4)
 * Address ranges: 1002a8f2-1002ab2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1002a8f2(int param_1,HWND param_2,int *param_3,undefined4 *param_4)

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
  byte local_68 [64];
  int local_28 [7];
  undefined4 *local_c;
  char local_5;
  
  iVar9 = param_1 * 0x228;
  local_c = (undefined4 *)0x0;
  if ((&DAT_100e04d2)[iVar9] == '\0') {
    return 0;
  }
  pHVar3 = (HWND)(**(code **)(*param_3 + 0x14))();
  if ((param_2 == (HWND)0x0) || (param_2 == pHVar3)) {
    bVar2 = true;
    if (param_2 != (HWND)0x0) goto LAB_1002a937;
  }
  else {
    bVar2 = false;
LAB_1002a937:
    if (!bVar2) {
      iVar4 = GetClassNameA(param_2,(LPSTR)local_68,0x40);
      if (iVar4 == 0) {
        return local_c;
      }
      FUN_100d0274((LPCSTR)local_68);
      iVar4 = 0;
      do {
        if (local_68[iVar4] != (&DAT_100d6128)[iVar4]) {
          uVar8 = -(uint)(local_68[iVar4] < (byte)(&DAT_100d6128)[iVar4]) | 1;
          goto LAB_1002a983;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 9);
      uVar8 = 0;
LAB_1002a983:
      cVar1 = uVar8 == 0;
      if ((uVar8 != 0) &&
         (local_5 = uVar8 == 0, pHVar5 = GetParent(param_2), cVar1 = local_5, pHVar3 == pHVar5)) {
        iVar4 = 0;
        do {
          if (local_68[iVar4] != "mciwndclass"[iVar4]) {
            local_5 = '\0';
            cVar1 = local_5;
            goto LAB_1002a9c1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xc);
        local_5 = '\x01';
        cVar1 = local_5;
      }
LAB_1002a9c1:
      if (cVar1 == '\0') {
        return local_c;
      }
    }
  }
  cVar1 = (**(code **)(*(int *)(&DAT_100e02e8)[param_1 * 0x8a] + 0x18))();
  if (cVar1 != '\0') {
    return local_c;
  }
  FUN_1002993f(&local_5);
  if (*(int *)(&DAT_100e04c4 + iVar9) == 0) {
    puVar6 = *(undefined4 **)(&DAT_100e04c0 + iVar9);
    local_c = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
LAB_1002aa23:
      if (puVar6 != (undefined4 *)0x0) {
        FUN_1002b607(puVar6);
        FUN_100d019c(local_c);
      }
      this = (void *)FUN_100d0185(0x88);
      if (this == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
        uVar12 = 0;
      }
      else {
        puVar6 = FUN_1002b589(this,(&DAT_100e02e8)[param_1 * 0x8a],
                              *(undefined4 *)(&DAT_100e0464 + iVar9),
                              *(undefined4 *)(&DAT_100e0468 + iVar9),
                              *(undefined4 *)(&DAT_100e0480 + iVar9),
                              *(undefined4 *)(&DAT_100e0484 + iVar9),
                              (undefined4 *)(&DAT_100e0498 + iVar9),param_3);
        uVar12 = extraout_ECX;
      }
      *(undefined4 **)(&DAT_100e04c0 + iVar9) = puVar6;
      if ((puVar6 != (undefined4 *)0x0) &&
         (bVar2 = FUN_1002b6f8((int)puVar6), uVar12 = extraout_ECX_00, !bVar2)) {
        puVar6 = *(undefined4 **)(&DAT_100e04c0 + iVar9);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_1002b607(puVar6);
          uVar12 = 0x88;
          FUN_100d019c(puVar6);
        }
        *(undefined4 *)(&DAT_100e04c0 + iVar9) = 0;
      }
    }
    else {
      piVar10 = puVar6 + 7;
      piVar11 = local_28;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      if ((local_28[0] != *(int *)(&DAT_100e0464 + iVar9)) ||
         (uVar12 = 0, local_28[1] != *(int *)(&DAT_100e0468 + iVar9))) goto LAB_1002aa23;
    }
    iVar4 = *(int *)(&DAT_100e04c0 + iVar9);
    if (iVar4 != 0) {
      hdc = (HDC)0x0;
      bVar2 = FUN_1002d6ac((void *)(iVar4 + 4),(HANDLE)0x0,0,uVar12,'\0');
      if ((bVar2) && (hdc = CreateCompatibleDC((HDC)0x0), hdc != (HDC)0x0)) {
        pvVar7 = SelectObject(hdc,*(HGDIOBJ *)(iVar4 + 0x48));
        *(HGDIOBJ *)(iVar4 + 0x50) = pvVar7;
      }
      *(HDC *)(&DAT_100e04c4 + iVar9) = hdc;
      *(undefined4 *)(&DAT_100e04c8 + iVar9) = 0;
    }
    if (*(int *)(&DAT_100e04c4 + iVar9) == 0) goto LAB_1002ab0a;
  }
  *(int *)(&DAT_100e04c8 + iVar9) = *(int *)(&DAT_100e04c8 + iVar9) + 1;
LAB_1002ab0a:
  *param_4 = 1;
  local_c = *(undefined4 **)(&DAT_100e04c4 + iVar9);
  FUN_1002999f(&local_5);
  return local_c;
}

