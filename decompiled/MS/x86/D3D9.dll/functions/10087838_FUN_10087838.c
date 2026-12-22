/*
 * FUN_10087838 at 10087838
 * int __thiscall FUN_10087838(void * this, undefined4 param_1)
 * Address ranges: 10087838-100879af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10087838(void *this,undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  BOOL BVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  void *this_01;
  int iVar6;
  int extraout_EDX;
  undefined4 *puVar7;
  int *piVar8;
  uint local_3c;
  int local_34 [4];
  int local_24;
  undefined4 local_20 [7];
  
  cVar1 = FUN_1008595f((int)this);
  if (cVar1 == '\0') {
    iVar5 = FUN_10082a63(this_01,param_1);
  }
  else {
    local_3c = 0;
    for (puVar7 = (undefined4 *)0x0; puVar7 < *(undefined4 **)((int)this + 0x24);
        puVar7 = (undefined4 *)((int)puVar7 + 1)) {
      for (uVar2 = 0; uVar2 < *(uint *)((int)this + 0x20); uVar2 = uVar2 + 1) {
        if ((*(int *)((int)this + 0x5c) != 0) &&
           (BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x5c) + 0x10 +
                                        *(int *)((int)this + 0x2c) * (int)puVar7 * 0x20)),
           BVar3 == 0)) {
          local_3c = local_3c | 1 << ((uint)puVar7 & 0x1f);
        }
        cVar1 = FUN_10086c97(this,uVar2,puVar7,1);
        if (cVar1 != '\0') {
          local_3c = local_3c | 1 << ((uint)puVar7 & 0x1f);
        }
      }
    }
    cVar1 = FUN_1003a029(*(int *)((int)this + 0x34));
    if (cVar1 == '\0') {
      if (extraout_EDX == 0) {
        FUN_10086261(this);
      }
      iVar5 = *(int *)((int)this + 0x108);
      if (((char)param_1 != '\0') && (iVar5 != -1)) {
        FUN_1008241e((void *)((int)this + 0xf0),(uint)(*(int *)((int)this + 0x24) != 1),
                     *(int *)((int)this + 0x54));
        iVar5 = *(int *)((int)this + 0x114);
      }
      if (local_3c != 0) {
        FUN_1008355a(this,(int)this + 0x48,local_3c,*(uint *)((int)this + 0x108),
                     (uint)(*(int *)((int)this + 0x24) != 1),0);
      }
    }
    else {
      if (extraout_EDX == 0) {
        this_00 = (void *)FUN_10085977((int)this);
        piVar4 = FUN_1008f469(this_00,local_20);
        iVar5 = *(int *)((int)this + 0x24);
        piVar8 = local_34;
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_1008218b((void *)((int)this + 0xf0),*(int **)((int)this + 0x54),local_34[1],0,
                     *(undefined4 *)(&DAT_100d3158 + *(int *)((int)this + 0x1c) * 4),0,local_24,
                     iVar5 != 1);
      }
      iVar5 = *(int *)((int)this + 0x108);
    }
  }
  return iVar5;
}

