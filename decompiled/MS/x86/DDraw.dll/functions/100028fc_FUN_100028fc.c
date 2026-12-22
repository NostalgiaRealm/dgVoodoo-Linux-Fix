/*
 * FUN_100028fc at 100028fc
 * undefined4 __fastcall FUN_100028fc(int param_1, HWND param_2, int * param_3, undefined4 * param_4)
 * Address ranges: 100028fc-10002b2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100028fc(int param_1,HWND param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar2;
  bool bVar3;
  int iVar4;
  HWND pHVar5;
  void *this;
  undefined4 *puVar6;
  HGDIOBJ pvVar7;
  uint uVar8;
  int iVar9;
  HWND pHVar10;
  int *piVar11;
  HDC hdc;
  byte local_6c [64];
  int local_2c [7];
  int local_10;
  HWND local_c;
  char local_5;
  
  iVar9 = param_1 * 0x230;
  if ((&DAT_1006c4a2)[iVar9] == '\0') {
    return 0;
  }
  local_10 = param_1;
  local_c = (HWND)(**(code **)(*param_3 + 0x14))();
  if ((param_2 != (HWND)0x0) && (param_2 != local_c)) {
    iVar4 = GetClassNameA(param_2,(LPSTR)local_6c,0x40);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_10061122((LPCSTR)local_6c);
    iVar4 = 0;
    do {
      if (local_6c[iVar4] != (&DAT_10062638)[iVar4]) {
        uVar8 = -(uint)(local_6c[iVar4] < (byte)(&DAT_10062638)[iVar4]) | 1;
        goto LAB_10002980;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
    uVar8 = 0;
LAB_10002980:
    cVar2 = uVar8 == 0;
    if ((uVar8 != 0) &&
       (local_5 = uVar8 == 0, pHVar5 = GetParent(param_2), cVar2 = local_5, local_c == pHVar5)) {
      iVar4 = 0;
      do {
        if (local_6c[iVar4] != "mciwndclass"[iVar4]) {
          local_5 = '\0';
          cVar2 = local_5;
          goto LAB_100029bf;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xc);
      local_5 = '\x01';
      cVar2 = local_5;
    }
LAB_100029bf:
    if (cVar2 == '\0') {
      return 0;
    }
  }
  cVar2 = (**(code **)(*(int *)(&DAT_1006c2b0)[param_1 * 0x8c] + 0x18))();
  if (cVar2 != '\0') {
    return 0;
  }
  FUN_10001a35(&local_5);
  if (*(int *)(&DAT_1006c494 + iVar9) != 0) goto LAB_10002afc;
  pHVar5 = *(HWND *)(&DAT_1006c490 + iVar9);
  local_c = pHVar5;
  if (pHVar5 == (HWND)0x0) {
LAB_10002a3c:
    this = (void *)FUN_1006104a(0x88);
    if (this != (void *)0x0) {
      puVar6 = FUN_10003525(this,(&DAT_1006c2b0)[local_10 * 0x8c],
                            *(undefined4 *)(&DAT_1006c42c + iVar9),
                            *(undefined4 *)(&DAT_1006c430 + iVar9),
                            *(undefined4 *)(&DAT_1006c448 + iVar9),
                            *(undefined4 *)(&DAT_1006c44c + iVar9),
                            (undefined4 *)(&DAT_1006c460 + iVar9),param_3);
      *(undefined4 **)(&DAT_1006c490 + iVar9) = puVar6;
      if ((puVar6 == (undefined4 *)0x0) || (bVar3 = FUN_10003697((int)puVar6), bVar3))
      goto LAB_10002ab6;
      puVar6 = *(undefined4 **)(&DAT_1006c490 + iVar9);
      if (puVar6 != (undefined4 *)0x0) {
        FUN_100035a3(puVar6);
        FUN_10061061(puVar6);
      }
    }
    *(undefined4 *)(&DAT_1006c490 + iVar9) = 0;
  }
  else {
    pHVar10 = pHVar5 + 7;
    piVar11 = local_2c;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar11 = pHVar10->unused;
      pHVar10 = pHVar10 + 1;
      piVar11 = piVar11 + 1;
    }
    if ((local_2c[0] != *(int *)(&DAT_1006c42c + iVar9)) ||
       (local_2c[1] != *(int *)(&DAT_1006c430 + iVar9))) {
      FUN_100035a3(pHVar5);
      FUN_10061061(local_c);
      goto LAB_10002a3c;
    }
  }
LAB_10002ab6:
  iVar4 = *(int *)(&DAT_1006c490 + iVar9);
  if (iVar4 != 0) {
    hdc = (HDC)0x0;
    bVar3 = FUN_10005872((void *)(iVar4 + 4),(HANDLE)0x0,0,0,'\0');
    if ((bVar3) && (hdc = CreateCompatibleDC((HDC)0x0), hdc != (HDC)0x0)) {
      pvVar7 = SelectObject(hdc,*(HGDIOBJ *)(iVar4 + 0x48));
      *(HGDIOBJ *)(iVar4 + 0x50) = pvVar7;
    }
    *(HDC *)(&DAT_1006c494 + iVar9) = hdc;
    *(undefined4 *)(&DAT_1006c498 + iVar9) = 0;
  }
LAB_10002afc:
  if (*(int *)(&DAT_1006c494 + iVar9) != 0) {
    *(int *)(&DAT_1006c498 + iVar9) = *(int *)(&DAT_1006c498 + iVar9) + 1;
  }
  lpCriticalSection = DAT_1006c254;
  *param_4 = 1;
  uVar1 = *(undefined4 *)(&DAT_1006c494 + iVar9);
  LeaveCriticalSection(lpCriticalSection);
  return uVar1;
}

