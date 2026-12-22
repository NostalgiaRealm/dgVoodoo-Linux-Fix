/*
 * FUN_10010334 at 10010334
 * char __thiscall FUN_10010334(void * this, void * param_1)
 * Address ranges: 10010334-100105d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10010334(void *this,void *param_1)

{
  int iVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  char cVar6;
  uint uVar7;
  int extraout_EDX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  LONG LVar11;
  LONG LVar12;
  LONG LVar13;
  LONG LVar14;
  tagRECT local_60;
  RECT local_50;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  void *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  cVar6 = '\0';
  if (((*(int *)((int)this + 0x58) == *(int *)((int)param_1 + 0x58)) &&
      (*(int *)((int)this + 0x60) == 0)) && (*(int *)((int)param_1 + 0x60) == 2)) {
    uVar8 = (uint)*(ushort *)((int)param_1 + 0x30);
    uVar7 = (uint)*(ushort *)((int)this + 0x30);
    iVar9 = 0;
    if (uVar7 <= uVar8) {
      iVar9 = uVar8 - uVar7;
    }
    local_c = -(uint)(uVar8 < uVar7) & uVar7 - uVar8;
    local_18 = 0;
    local_1c = 0;
    local_20 = 0;
    local_10 = 0;
    local_24 = this;
    local_14 = iVar9;
    FUN_1000ffe2(param_1,(byte)iVar9,&local_20,&local_10);
    FUN_1000ffe2(this,(byte)local_c,&local_18,&local_1c);
    if (((local_20 != local_18) || (local_10 != local_1c)) && ((iVar9 != 0 || (local_c != 0)))) {
      local_c = 0;
      iVar9 = 0;
      local_14 = 0;
      FUN_1000ffe2(param_1,0,&local_20,&local_10);
      FUN_1000ffe2(this,0,&local_18,&local_1c);
    }
    local_20 = 1;
    local_30 = uVar8;
    if (*(ushort *)((int)this + 0x30) <= uVar8) {
      local_30 = (uint)*(ushort *)((int)this + 0x30);
    }
    local_28 = (1 << ((byte)iVar9 & 0x1f)) - 1;
    local_10 = 0;
    while ((iVar9 = local_14, cVar6 = (char)local_20, local_10 < *(uint *)((int)this + 100) &&
           (cVar6 != '\0'))) {
      local_34 = local_10 * 0x10;
      iVar4 = *(int *)((int)param_1 + 0x3c);
      uVar7 = *(uint *)(local_34 + 0xc + iVar4);
      uVar8 = *(uint *)(local_34 + 8 + iVar4);
      bVar2 = (byte)local_14;
      SetRect(&local_60,*(int *)(local_34 + iVar4) >> (bVar2 & 0x1f),
              *(int *)(local_34 + 4 + iVar4) >> (bVar2 & 0x1f),
              (uint)((uVar8 & local_28) != 0) + ((int)uVar8 >> (bVar2 & 0x1f)),
              (uint)((uVar7 & local_28) != 0) + ((int)uVar7 >> (bVar2 & 0x1f)));
      local_50.right = local_18;
      local_50.bottom = local_1c;
      local_50.left = 0;
      local_50.top = 0;
      BVar3 = IntersectRect(&local_60,&local_60,&local_50);
      uVar7 = local_30;
      uVar8 = local_10;
      if (BVar3 != 0) {
        local_2c = 0;
        if (local_30 == 0) {
          iVar4 = local_10 << 6;
        }
        else {
          local_40 = local_10 * 0x40;
          local_38 = local_40 + iVar9 * 4;
          local_3c = local_40 + local_c * 4;
          do {
            FUN_1000e7c5(*(void **)(*(int *)((int)this + 0x38) + local_3c + local_2c * 4),
                         *(int *)(*(int *)((int)param_1 + 0x38) + local_38 + local_2c * 4));
            local_2c = local_2c + 1;
            iVar4 = local_40;
            iVar9 = local_14;
          } while (local_2c < uVar7);
        }
        local_3c = iVar4 + local_c * 4;
        iVar1 = *(int *)(local_3c + *(int *)((int)this + 0x38));
        iVar9 = *(int *)(*(int *)(iVar4 + iVar9 * 4 + *(int *)((int)param_1 + 0x38)) + 0x28);
        LVar11 = local_60.left;
        LVar12 = local_60.top;
        LVar13 = local_60.right;
        LVar14 = local_60.bottom;
        iVar4 = FUN_10002571(iVar9);
        iVar5 = FUN_1000252e(extraout_ECX);
        uVar8 = local_10;
        uVar7 = local_30;
        bVar2 = FUN_10025fa7(*(undefined4 *)(*(int *)(iVar1 + 4) + 0x50),
                             *(undefined4 *)(*(int *)(extraout_EDX + 4) + 0x50),
                             *(int **)((int)local_24 + 0x40),local_10,local_10,local_14,local_c,
                             local_30,*(int *)(extraout_EDX + 0x50),*(int *)(iVar1 + 0x50),
                             &local_60.left,iVar5,iVar4,iVar9,LVar11,LVar12,LVar13,LVar14);
        this = local_24;
        local_20 = CONCAT31(local_20._1_3_,(byte)local_20 & bVar2);
        if (uVar7 != 0) {
          uVar10 = 0;
          do {
            iVar9 = *(int *)(local_3c + uVar10 * 4 + *(int *)((int)this + 0x38));
            if (*(int *)(*(int *)(iVar9 + 4) + 0x50) != 0) {
              FUN_1000688f(*(void **)(iVar9 + 0x18),iVar9);
            }
            uVar10 = uVar10 + 1;
            uVar8 = local_10;
          } while (uVar10 < uVar7);
        }
      }
      SetRectEmpty((LPRECT)(*(int *)((int)param_1 + 0x3c) + local_34));
      local_10 = uVar8 + 1;
    }
  }
  return cVar6;
}

