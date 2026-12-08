/*
 * FUN_100cd4a5 at 100cd4a5
 * undefined __thiscall FUN_100cd4a5(void * this, HWND param_1, LONG param_2)
 * Address ranges: 100cd4a5-100cd689
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100cd4a5(void *this,HWND param_1,LONG param_2)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  piVar3 = FUN_100cd6c1(this,(int)param_1);
  uVar11 = 0;
  if (*(int *)((int)this + 0xd4) == 0) {
    return;
  }
  while( true ) {
    iVar8 = uVar11 * 0x58;
    piVar9 = (int *)(iVar8 + *(int *)((int)this + 0xd0));
    if (((HWND)*piVar9 == param_1) && (piVar9[2] == param_2)) break;
    uVar11 = uVar11 + 1;
    if (*(uint *)((int)this + 0xd4) <= uVar11) {
      return;
    }
  }
  if ((piVar9[5] == 0) ||
     (*(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + -1, piVar3 != piVar9))
  goto LAB_100cd651;
  iVar5 = piVar9[10];
  while (iVar5 != 0) {
    ShowCursor(0);
    piVar3 = piVar9 + 10;
    *piVar3 = *piVar3 + -1;
    iVar5 = *piVar3;
  }
  iVar5 = *(int *)((int)this + 0xd0);
  param_2 = *(LONG *)(iVar5 + 0x14 + iVar8);
  for (uVar6 = uVar11; uVar6 != 0; uVar6 = uVar6 - 1) {
    if (*(HWND *)(iVar5 + -0x58 + uVar6 * 0x58) == param_1) {
      param_2 = *(LONG *)(iVar5 + -0x40 + uVar6 * 0x58);
      goto LAB_100cd565;
    }
  }
  KillTimer(param_1,0xaaaa);
LAB_100cd565:
  if (param_2 == 0) goto LAB_100cd651;
  uVar1 = *(uint *)(*(int *)((int)this + 0xd0) + 0x20 + iVar8);
  iVar8 = FUN_100cd21d(param_1);
  iVar7 = uVar1 * DAT_100dc034;
  iVar4 = *(int *)((int)this + 0xc0) + iVar7;
  iVar5 = FUN_100cd68a(this,(int)param_1);
  if (iVar5 == -1) {
LAB_100cd5d5:
    if (iVar8 == iVar4) {
      FUN_100cd244(param_1,param_2);
      pbVar2 = (byte *)((int)this + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 0xe8);
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
      goto LAB_100cd651;
    }
  }
  else {
    iVar5 = iVar5 * DAT_100dc024;
    *(LONG *)(*(int *)((int)this + 0xbc) + iVar5 + DAT_100dc028) = param_2;
    if (uVar6 == 0) {
      iVar4 = *(int *)((int)this + 0xbc) + iVar5;
      goto LAB_100cd5d5;
    }
  }
  *(LONG *)(*(int *)((int)this + 0xc0) + iVar7 + DAT_100dc040) = param_2;
  uVar6 = 0;
  if (*(int *)((int)this + 0xe0) != 0) {
    do {
      if (*(HWND *)(*(int *)((int)this + 0xdc) + uVar6 * 0x10) == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0xdc) + 8 + uVar6 * 0x10) =
             *(undefined4 *)((int)this + 0xf0);
        *(int *)((int)this + 0xf0) = *(int *)((int)this + 0xf0) + 1;
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)this + 0xe0));
  }
LAB_100cd651:
  uVar6 = *(uint *)((int)this + 0xd4);
  if (uVar6 <= uVar11) {
    return;
  }
  while (uVar11 = uVar11 + 1, uVar11 < uVar6) {
    puVar10 = (undefined4 *)(uVar11 * 0x58 + *(int *)((int)this + 0xd0));
    puVar12 = puVar10 + -0x16;
    for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    uVar6 = *(uint *)((int)this + 0xd4);
  }
  *(uint *)((int)this + 0xd4) = uVar6 - 1;
  return;
}

