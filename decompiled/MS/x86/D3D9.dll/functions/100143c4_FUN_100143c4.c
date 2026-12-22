/*
 * FUN_100143c4 at 100143c4
 * undefined4 __thiscall FUN_100143c4(void * this, void * param_1)
 * Address ranges: 100143c4-1001466c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100143c4(void *this,void *param_1)

{
  int iVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  LONG LVar9;
  LONG LVar10;
  LONG LVar11;
  LONG LVar12;
  tagRECT local_60;
  RECT local_50;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  void *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  byte local_9;
  
  local_9 = 0;
  local_18 = *(uint *)((int)this + 0x58);
  if (((local_18 == *(uint *)((int)param_1 + 0x58)) && (*(int *)((int)this + 0x60) == 0)) &&
     (*(int *)((int)param_1 + 0x60) == 2)) {
    local_34 = 1;
    if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
      local_34 = (uint)*(ushort *)((int)this + 0x30);
    }
    uVar6 = 1;
    if ((*(uint *)((int)param_1 + 0x54) & 0x400) == 0) {
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x30);
    }
    local_10 = 0;
    if (local_34 <= uVar6) {
      local_10 = uVar6 - local_34;
    }
    local_14 = -(uint)(uVar6 < local_34) & local_34 - uVar6;
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    local_18 = 0;
    local_28 = this;
    FUN_10014027(param_1,(byte)local_10,&local_24,&local_18);
    FUN_10014027(this,(byte)local_14,&local_1c,&local_20);
    if (((local_24 != local_1c) || (local_18 != local_20)) && ((local_10 != 0 || (local_14 != 0))))
    {
      local_14 = 0;
      local_10 = 0;
      FUN_10014027(param_1,0,&local_24,&local_18);
      FUN_10014027(this,0,&local_1c,&local_20);
    }
    local_9 = 1;
    local_30 = uVar6;
    if (local_34 <= uVar6) {
      local_30 = local_34;
    }
    local_24 = (1 << ((byte)local_10 & 0x1f)) - 1;
    local_18 = 0;
    while ((local_18 < *(uint *)((int)this + 100) && (local_9 != 0))) {
      iVar4 = *(int *)((int)param_1 + 0x3c);
      local_34 = local_18 * 0x10;
      uVar6 = *(uint *)(local_34 + 0xc + iVar4);
      uVar7 = *(uint *)(local_34 + 8 + iVar4);
      bVar2 = (byte)local_10;
      SetRect(&local_60,*(int *)(local_34 + iVar4) >> (bVar2 & 0x1f),
              *(int *)(local_34 + 4 + iVar4) >> (bVar2 & 0x1f),
              (uint)((uVar7 & local_24) != 0) + ((int)uVar7 >> (bVar2 & 0x1f)),
              (uint)((uVar6 & local_24) != 0) + ((int)uVar6 >> (bVar2 & 0x1f)));
      local_50.right = local_1c;
      local_50.bottom = local_20;
      local_50.left = 0;
      local_50.top = 0;
      BVar3 = IntersectRect(&local_60,&local_60,&local_50);
      uVar6 = local_30;
      if (BVar3 != 0) {
        local_2c = 0;
        if (local_30 == 0) {
          local_40 = local_18 << 6;
        }
        else {
          local_40 = local_18 * 0x40;
          local_38 = local_40 + local_10 * 4;
          local_3c = local_40 + local_14 * 4;
          do {
            FUN_10012669(*(void **)(*(int *)((int)this + 0x38) + local_3c + local_2c * 4),
                         *(int *)(*(int *)((int)param_1 + 0x38) + local_38 + local_2c * 4));
            local_2c = local_2c + 1;
          } while (local_2c < uVar6);
        }
        uVar8 = 1;
        iVar4 = *(int *)(local_40 + local_10 * 4 + *(int *)((int)param_1 + 0x38));
        local_3c = local_40 + local_14 * 4;
        iVar1 = *(int *)(local_3c + *(int *)((int)this + 0x38));
        LVar9 = local_60.left;
        LVar10 = local_60.top;
        LVar11 = local_60.right;
        LVar12 = local_60.bottom;
        local_40 = iVar4;
        iVar4 = FUN_100025ec(*(int *)(iVar4 + 0x28));
        iVar5 = FUN_10002594(extraout_ECX);
        uVar6 = local_30;
        bVar2 = FUN_1002d8c4(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x50),
                             *(undefined4 *)(*(int *)(local_40 + 4) + 0x50),
                             *(int **)((int)local_28 + 0x40),local_18,local_18,local_10,local_14,
                             local_30,*(int *)(local_40 + 0x50),*(int *)(iVar1 + 0x50),
                             &local_60.left,iVar5,iVar4,uVar8,LVar9,LVar10,LVar11,LVar12);
        this = local_28;
        local_9 = local_9 & bVar2;
        for (uVar7 = 0; uVar7 < uVar6; uVar7 = uVar7 + 1) {
          FUN_100126c8(*(int *)(*(int *)((int)this + 0x38) + local_3c + uVar7 * 4));
        }
      }
      SetRectEmpty((LPRECT)(*(int *)((int)param_1 + 0x3c) + local_34));
      local_18 = local_18 + 1;
    }
  }
  return CONCAT31((int3)(local_18 >> 8),local_9);
}

