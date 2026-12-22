/*
 * FUN_1005e7cf at 1005e7cf
 * undefined __stdcall FUN_1005e7cf(HWND param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1005e7cf-1005ea18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e7cf(HWND param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  void *this;
  HWND pHVar4;
  int *piVar5;
  SIZE_T SVar6;
  LONG LVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  HWND *ppHVar12;
  bool bVar13;
  uint local_68;
  uint local_64;
  HWND local_60 [5];
  undefined4 local_4c;
  undefined4 *local_48;
  uint local_40;
  bool local_23;
  
  this = DAT_1006c210;
  if (*(int *)((int)DAT_1006c210 + 0xd4) == 0) {
    pHVar4 = GetActiveWindow();
    *(bool *)((int)this + 0x970) = pHVar4 != (HWND)0x0;
  }
  piVar5 = FUN_1005ec3f(this,(int)param_1);
  if ((piVar5 != (int *)0x0) && (piVar5[5] != 0)) {
    FUN_1005e7a5(param_1,piVar5[5]);
  }
  FUN_10061abc((int *)local_60,0,0x58);
  local_60[1] = (HWND)0x0;
  puVar1 = (uint *)((int)this + 0xe8);
  local_60[2] = (HWND)param_3;
  local_68 = ~*puVar1;
  local_60[0] = param_1;
  local_64 = 0;
  uVar8 = 0;
  bVar13 = local_68 == 0;
  if (!bVar13) {
    for (; (local_68 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
    }
  }
  while (local_40 = 0xffffffff, bVar13) {
    local_64 = local_64 + 0x20;
    if (0x3f < local_64) goto LAB_1005e896;
    local_68 = ~(-(uint)(0x40 - local_64 < 0x20) | puVar1[local_64 >> 5]);
    uVar8 = 0;
    bVar13 = local_68 == 0;
    if (!bVar13) {
      for (; (local_68 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
  }
  pbVar3 = (byte *)((int)&local_68 + ((int)uVar8 >> 3));
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
  local_40 = local_64 + uVar8;
LAB_1005e896:
  pbVar3 = (byte *)((int)puVar1 + ((int)(local_40 & 0x1f) >> 3) + (local_40 >> 5) * 4);
  *pbVar3 = *pbVar3 | '\x01' << (local_40 & 7);
  uVar2 = *(undefined4 *)((int)this + 0xb8);
  puVar11 = (undefined4 *)(local_40 * DAT_10069054 + *(int *)((int)this + 0xc0));
  FUN_10061af0(puVar11,(undefined4 *)PTR_LAB_10069050,DAT_10069054);
  *(undefined4 *)((int)puVar11 + DAT_1006905c) = uVar2;
  *(code **)((int)puVar11 + DAT_10069058) = FUN_1005ec6e;
  *(undefined4 *)((int)puVar11 + DAT_10069060) = 0;
  local_4c = FUN_1005e7a5(param_1,(LONG)puVar11);
  local_48 = puVar11;
  pHVar4 = GetActiveWindow();
  iVar9 = *(int *)((int)this + 0xd8);
  local_23 = pHVar4 == param_1;
  if (*(int *)((int)this + 0xd4) == iVar9) {
    uVar8 = 0x10;
    if (iVar9 != 0) {
      uVar8 = iVar9 * 2;
    }
    SVar6 = (SIZE_T)((ulonglong)uVar8 * 0x58);
    if ((int)((ulonglong)uVar8 * 0x58 >> 0x20) != 0) {
      SVar6 = 0xffffffff;
    }
    puVar11 = (undefined4 *)FUN_1006107e(SVar6);
    if (puVar11 == (undefined4 *)0x0) goto LAB_1005e99b;
    FUN_10061af0(puVar11,*(undefined4 **)((int)this + 0xd0),*(int *)((int)this + 0xd8) * 0x58);
    thunk_FUN_10061061(*(LPVOID *)((int)this + 0xd0));
    *(undefined4 **)((int)this + 0xd0) = puVar11;
    *(uint *)((int)this + 0xd8) = uVar8;
  }
  ppHVar12 = local_60;
  puVar11 = (undefined4 *)(*(int *)((int)this + 0xd4) * 0x58 + *(int *)((int)this + 0xd0));
  for (iVar9 = 0x16; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar11 = *ppHVar12;
    ppHVar12 = ppHVar12 + 1;
    puVar11 = puVar11 + 1;
  }
  *(int *)((int)this + 0xd4) = *(int *)((int)this + 0xd4) + 1;
LAB_1005e99b:
  iVar9 = FUN_1005ec08(this,(int)param_1);
  if (iVar9 != -1) {
    if (*(char *)(*(int *)((int)this + 0xdc) + 0xc + iVar9 * 0x10) == '\0') {
      LVar7 = GetWindowLongA(param_1,-4);
      iVar10 = 0xb4;
    }
    else {
      LVar7 = GetWindowLongW(param_1,-4);
      iVar10 = 0xb8;
    }
    puVar11 = FUN_1005e673(*(int *)((int)this + 0xbc),iVar9,*(undefined4 *)(iVar10 + (int)this),
                           LVar7);
    FUN_1005e7a5(param_1,(LONG)puVar11);
  }
  SetTimer(param_1,0xaaaa,2000,(TIMERPROC)0x0);
  *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + 1;
  return;
}

