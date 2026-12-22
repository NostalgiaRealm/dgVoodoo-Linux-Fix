/*
 * FUN_18011d378 at 18011d378
 * undefined FUN_18011d378(void)
 * Address ranges: 18011d378-18011d67b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011d378(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int *piVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  uint local_70;
  uint local_6c;
  uint local_68 [2];
  longlong local_60;
  longlong local_58;
  longlong local_50;
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  local_68[0] = (uint)*(byte *)(param_1 + 0xd14);
  uVar8 = (local_68[0] & 0xaaaaaaaa) >> 1 | (local_68[0] & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  lVar9 = LZCOUNT((uVar8 >> 4 | (uVar8 & 0xf0f0f0f) << 4) << 0x18);
  uVar8 = (uint)lVar9;
  if ((1 - (uVar8 >> 5) & 0xff) == 0) {
LAB_18011d660:
    *(undefined4 *)(param_1 + 0xd14) = 0;
    return;
  }
  local_58 = param_1 + 0x7c8;
  local_50 = param_1 + 0x7d4;
  *(byte *)((longlong)local_68 + (longlong)((int)uVar8 >> 3)) =
       *(byte *)((longlong)local_68 + (longlong)((int)uVar8 >> 3)) &
       ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  do {
    lVar1 = param_1 + lVar9 * 0x84;
    local_60 = lVar9 * 0x21;
    lVar2 = param_1 + lVar9 * 0x84;
    local_70 = *(uint *)(lVar1 + 0x7c4);
    lVar4 = (ulonglong)local_70 * 3;
    if ((&DAT_1802233d0)[lVar4] == '\0') {
      piVar7 = (int *)(param_1 + lVar9 * 0x84 + 0x7c8);
LAB_18011d438:
      if ((((&DAT_1802233d1)[lVar4] != '\0') && (*(int *)(lVar1 + 0x7cc) == 2)) ||
         (((&DAT_1802233d2)[lVar4] != '\0' && (*(int *)(lVar1 + 0x828) == 2)))) goto LAB_18011d460;
      bVar3 = false;
    }
    else {
      piVar7 = (int *)(local_58 + lVar9 * 0x84);
      if (*(int *)(lVar2 + 0x7c8) != 2) goto LAB_18011d438;
LAB_18011d460:
      bVar3 = true;
    }
    local_6c = *piVar7;
    if ((bVar3) && (*(char *)(param_1 + lVar9 + 0xcc0) == '\0')) {
      local_70 = 2;
      local_6c = 1;
    }
    lVar1 = param_1 + lVar9 * 0x1c;
    if (local_70 != *(uint *)(lVar1 + 0xbe4)) {
      uVar6 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11)(uVar6,lVar9,1);
      *(uint *)(lVar1 + 0xbe4) = local_70;
    }
    if (local_6c != *(int *)(lVar1 + 0xbe8)) {
      uVar6 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_00)(uVar6,lVar9,2);
      *(uint *)(lVar1 + 0xbe8) = local_6c;
    }
    local_6c = *(uint *)(lVar2 + 2000);
    lVar4 = (ulonglong)local_6c * 3;
    if ((&DAT_1802233d0)[lVar4] == '\0') {
      piVar7 = (int *)(param_1 + local_60 * 4 + 0x7d4);
LAB_18011d554:
      if ((((&DAT_1802233d1)[lVar4] != '\0') && (*(int *)(lVar2 + 0x7d8) == 2)) ||
         (((&DAT_1802233d2)[lVar4] != '\0' && (*(int *)(lVar2 + 0x82c) == 2)))) goto LAB_18011d57c;
      bVar3 = false;
    }
    else {
      piVar7 = (int *)(local_50 + local_60 * 4);
      if (*(int *)(lVar2 + 0x7d4) != 2) goto LAB_18011d554;
LAB_18011d57c:
      bVar3 = true;
    }
    iVar10 = *piVar7;
    if ((bVar3) && (*(char *)(param_1 + lVar9 + 0xcc0) == '\0')) {
      local_6c = 2;
      iVar10 = 1;
    }
    if (local_6c != *(uint *)(lVar1 + 0xbf0)) {
      uVar6 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_01)(uVar6,lVar9,4);
      *(uint *)(lVar1 + 0xbf0) = local_6c;
    }
    if (iVar10 != *(int *)(lVar1 + 0xbf4)) {
      uVar6 = (*(code *)puVar5)(0x18021e000);
      (*extraout_x11_02)(uVar6,lVar9,5,iVar10);
      *(int *)(lVar1 + 0xbf4) = iVar10;
    }
    uVar8 = (local_68[0] & 0xaaaaaaaa) >> 1 | (local_68[0] & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    uVar8 = (uint)lVar9;
    if ((1 - (uVar8 >> 5) & 0xff) == 0) goto LAB_18011d660;
    *(byte *)((longlong)local_68 + (longlong)((int)uVar8 >> 3)) =
         *(byte *)((longlong)local_68 + (longlong)((int)uVar8 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
  } while( true );
}

