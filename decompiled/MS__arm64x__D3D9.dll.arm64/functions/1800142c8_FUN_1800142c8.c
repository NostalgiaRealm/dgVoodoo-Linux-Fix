/*
 * FUN_1800142c8 at 1800142c8
 * undefined FUN_1800142c8(void)
 * Address ranges: 1800142c8-18001456b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800142c8(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int *piVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  uint local_60 [2];
  longlong local_58;
  
  local_60[0] = (uint)*(byte *)(param_1 + 0xd14);
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  lVar7 = LZCOUNT((uVar6 >> 4 | (uVar6 & 0xf0f0f0f) << 4) << 0x18);
  uVar6 = (uint)lVar7;
  if ((1 - (uVar6 >> 5) & 0xff) == 0) {
LAB_18001454c:
    *(undefined4 *)(param_1 + 0xd14) = 0;
    return;
  }
  local_58 = param_1 + 0x7c8;
  *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
       *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
       ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
  do {
    lVar1 = param_1 + lVar7 * 0x84;
    lVar2 = param_1 + lVar7 * 0x84;
    uVar6 = *(uint *)(lVar1 + 0x7c4);
    lVar4 = (ulonglong)uVar6 * 3;
    if ((&DAT_180229720)[lVar4] == '\0') {
      piVar5 = (int *)(param_1 + lVar7 * 0x84 + 0x7c8);
LAB_180014380:
      if ((((&DAT_180229721)[lVar4] != '\0') && (*(int *)(lVar1 + 0x7cc) == 2)) ||
         (((&DAT_180229722)[lVar4] != '\0' && (*(int *)(lVar1 + 0x828) == 2)))) goto LAB_1800143a8;
      bVar3 = false;
    }
    else {
      piVar5 = (int *)(local_58 + lVar7 * 0x84);
      if (*(int *)(lVar2 + 0x7c8) != 2) goto LAB_180014380;
LAB_1800143a8:
      bVar3 = true;
    }
    iVar8 = *piVar5;
    if ((bVar3) && (*(char *)(param_1 + lVar7 + 0xcc0) == '\0')) {
      uVar6 = 2;
      iVar8 = 1;
    }
    lVar1 = param_1 + lVar7 * 0x1c;
    if (uVar6 != *(uint *)(lVar1 + 0xbe4)) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x98))
                (*(longlong **)(param_1 + 0x28),lVar7,1,uVar6);
      *(uint *)(lVar1 + 0xbe4) = uVar6;
    }
    if (iVar8 != *(int *)(lVar1 + 0xbe8)) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x98))
                (*(longlong **)(param_1 + 0x28),lVar7,2,iVar8);
      *(int *)(lVar1 + 0xbe8) = iVar8;
    }
    uVar6 = *(uint *)(lVar2 + 2000);
    lVar4 = (ulonglong)uVar6 * 3;
    if ((&DAT_180229720)[lVar4] == '\0') {
      piVar5 = (int *)(param_1 + lVar7 * 0x84 + 0x7d4);
LAB_180014464:
      if ((((&DAT_180229721)[lVar4] != '\0') && (*(int *)(lVar2 + 0x7d8) == 2)) ||
         (((&DAT_180229722)[lVar4] != '\0' && (*(int *)(lVar2 + 0x82c) == 2)))) goto LAB_18001448c;
      bVar3 = false;
    }
    else {
      piVar5 = (int *)(param_1 + 0x7d4 + lVar7 * 0x84);
      if (*(int *)(lVar2 + 0x7d4) != 2) goto LAB_180014464;
LAB_18001448c:
      bVar3 = true;
    }
    iVar8 = *piVar5;
    if ((bVar3) && (*(char *)(param_1 + lVar7 + 0xcc0) == '\0')) {
      uVar6 = 2;
      iVar8 = 1;
    }
    if (uVar6 != *(uint *)(lVar1 + 0xbf0)) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x98))
                (*(longlong **)(param_1 + 0x28),lVar7,4,uVar6);
      *(uint *)(lVar1 + 0xbf0) = uVar6;
    }
    if (iVar8 != *(int *)(lVar1 + 0xbf4)) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x98))
                (*(longlong **)(param_1 + 0x28),lVar7,5,iVar8);
      *(int *)(lVar1 + 0xbf4) = iVar8;
    }
    uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = (uint)lVar7;
    if ((1 - (uVar6 >> 5) & 0xff) == 0) goto LAB_18001454c;
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
  } while( true );
}

