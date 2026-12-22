/*
 * FUN_10003913 at 10003913
 * undefined __thiscall FUN_10003913(void * this, HWND param_1, LONG param_2)
 * Address ranges: 10003913-10003afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10003913(void *this,HWND param_1,LONG param_2)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  piVar3 = FUN_10003b33(this,(int)param_1);
  uVar11 = 0;
  if (*(int *)((int)this + 0xd4) == 0) {
    return;
  }
  while( true ) {
    iVar8 = uVar11 * 0x58;
    piVar9 = (int *)(*(int *)((int)this + 0xd0) + iVar8);
    if (((HWND)*piVar9 == param_1) && (piVar9[2] == param_2)) break;
    uVar11 = uVar11 + 1;
    if (*(uint *)((int)this + 0xd4) <= uVar11) {
      return;
    }
  }
  if ((piVar9[5] == 0) ||
     (*(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + -1, piVar3 != piVar9))
  goto LAB_10003ac3;
  iVar4 = piVar9[10];
  while (iVar4 != 0) {
    ShowCursor(0);
    piVar3 = piVar9 + 10;
    *piVar3 = *piVar3 + -1;
    iVar4 = *piVar3;
  }
  iVar4 = *(int *)((int)this + 0xd0);
  param_2 = *(LONG *)(iVar4 + 0x14 + iVar8);
  for (uVar7 = uVar11; uVar7 != 0; uVar7 = uVar7 - 1) {
    if (*(HWND *)(uVar7 * 0x58 + -0x58 + iVar4) == param_1) {
      param_2 = *(LONG *)(uVar7 * 0x58 + -0x40 + iVar4);
      goto LAB_100039d6;
    }
  }
  KillTimer(param_1,0xaaaa);
LAB_100039d6:
  if (param_2 == 0) goto LAB_10003ac3;
  uVar1 = *(uint *)(*(int *)((int)this + 0xd0) + 0x20 + iVar8);
  iVar8 = FUN_10003692(param_1);
  iVar4 = uVar1 * DAT_10058044;
  iVar5 = iVar4 + *(int *)((int)this + 0xc0);
  iVar6 = FUN_10003afc(this,(int)param_1);
  if (iVar6 == -1) {
LAB_10003a56:
    if (iVar8 == iVar5) {
      FUN_100036b9(param_1,param_2);
      pbVar2 = (byte *)((int)this + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4 + 0xe8);
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
      goto LAB_10003ac3;
    }
  }
  else {
    iVar6 = iVar6 * DAT_10058034;
    *(LONG *)(*(int *)((int)this + 0xbc) + iVar6 + DAT_10058038) = param_2;
    if (uVar7 == 0) {
      iVar5 = *(int *)((int)this + 0xbc) + iVar6;
      goto LAB_10003a56;
    }
  }
  *(LONG *)(*(int *)((int)this + 0xc0) + iVar4 + DAT_10058050) = param_2;
  uVar7 = 0;
  if (*(int *)((int)this + 0xe0) != 0) {
    do {
      if (*(HWND *)(*(int *)((int)this + 0xdc) + uVar7 * 0x10) == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0xdc) + 8 + uVar7 * 0x10) =
             *(undefined4 *)((int)this + 0xf0);
        *(int *)((int)this + 0xf0) = *(int *)((int)this + 0xf0) + 1;
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)this + 0xe0));
  }
LAB_10003ac3:
  uVar7 = *(uint *)((int)this + 0xd4);
  if (uVar7 <= uVar11) {
    return;
  }
  while (uVar11 = uVar11 + 1, uVar11 < uVar7) {
    puVar10 = (undefined4 *)(uVar11 * 0x58 + *(int *)((int)this + 0xd0));
    puVar12 = puVar10 + -0x16;
    for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    uVar7 = *(uint *)((int)this + 0xd4);
  }
  *(uint *)((int)this + 0xd4) = uVar7 - 1;
  return;
}

