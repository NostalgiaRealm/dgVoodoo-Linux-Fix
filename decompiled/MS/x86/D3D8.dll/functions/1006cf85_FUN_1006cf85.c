/*
 * FUN_1006cf85 at 1006cf85
 * undefined1 __thiscall FUN_1006cf85(void * this, int param_1, int param_2)
 * Address ranges: 1006cf85-1006d117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1006cf85(void *this,int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  char cVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  BOOL BVar8;
  undefined4 uVar9;
  void *this_01;
  uint uVar10;
  uint local_34;
  uint *local_30;
  void *local_2c;
  uint local_28;
  uint local_24 [5];
  uint local_10;
  undefined4 local_c;
  
  if (*(int *)((int)this + 0x98) == 0) {
    return 0;
  }
  uVar10 = (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x20 | 0x10;
  local_2c = this;
  local_28 = uVar10;
  BVar8 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x98) + uVar10));
  if (BVar8 == 0) {
    cVar4 = FUN_1006d2d8((int)this);
    if (cVar4 == '\0') {
      uVar9 = FUN_1006cd41(this_01,(int)this + 0x48,(int)this + 0x84,this_01,this_01,param_1,param_2
                           ,(RECT *)(*(int *)((int)this + 0x98) + uVar10));
      return (char)uVar9;
    }
    local_30 = (uint *)0x0;
    local_34 = 0;
    bVar5 = FUN_1006d3ad(this_01,param_1,param_2,(int *)&local_30,&local_34,local_24);
    if (bVar5) {
      local_24[1] = 0;
      local_24[2] = 0;
      local_24[3] = 0;
      local_24[4] = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
      pvVar1 = *(void **)(*(int *)((int)this + 0x44) + 0x1344);
      if (local_24[4] == 0) {
        local_24[4] = 1;
      }
      local_10 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
      local_c = 1;
      if (local_10 == 0) {
        local_10 = 1;
      }
      iVar2 = *(int *)((int)this + 0x2c);
      iVar3 = *(int *)((int)this + 0x24);
      bVar6 = FUN_1006d51b(this,pvVar1,*(int **)((int)this + 0x54),iVar2 * param_2 + param_1,
                           (void *)(*(int *)((int)this + 0x44) + 0x1470),(int *)(local_24 + 1),
                           local_30,local_34,iVar2,0);
      this_00 = local_2c;
      bVar7 = FUN_1006d51b(local_2c,pvVar1,*(int **)((int)local_2c + 0x54),
                           param_1 + (iVar3 + param_2) * iVar2,
                           (void *)(*(int *)((int)local_2c + 0x44) + 0x1470),(int *)(local_24 + 1),
                           local_30,local_34,1,1);
      local_2c = (void *)CONCAT31(local_2c._1_3_,bVar7 & bVar6);
      FUN_1006d4cc(this_00,param_1,param_2);
      SetRectEmpty((LPRECT)(*(int *)((int)this_00 + 0x98) + local_28));
      return (char)local_2c;
    }
  }
  return 1;
}

