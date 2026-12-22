/*
 * FUN_1007a9d8 at 1007a9d8
 * int __thiscall FUN_1007a9d8(void * this, undefined4 param_1)
 * Address ranges: 1007a9d8-1007ab6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1007a9d8(void *this,undefined4 param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  BOOL BVar4;
  void *this_00;
  int *piVar5;
  int iVar6;
  void *this_01;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint local_3c;
  int local_34 [4];
  int local_24;
  undefined4 local_20 [7];
  
  cVar1 = FUN_1003a029(*(int *)((int)this + 0x34));
  cVar2 = FUN_1007a20f((int)this);
  if (cVar2 == '\0') {
    iVar6 = FUN_10078555(this_01,param_1);
  }
  else {
    local_3c = 0;
    for (uVar8 = 0; uVar8 < *(uint *)((int)this + 0x24); uVar8 = uVar8 + 1) {
      for (uVar3 = 0; uVar3 < *(uint *)((int)this + 0x20); uVar3 = uVar3 + 1) {
        if ((*(int *)((int)this + 0x60) != 0) &&
           (BVar4 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x2c) * uVar8 * 0x1c +
                                        *(int *)((int)this + 0x60) + 0xc)), BVar4 == 0)) {
          local_3c = local_3c | 1 << (uVar8 & 0x1f);
        }
        cVar2 = FUN_1007b12c(this,uVar3,uVar8,1);
        if (cVar2 != '\0') {
          local_3c = local_3c | 1 << (uVar8 & 0x1f);
        }
      }
    }
    if (cVar1 == '\0') {
      if (*(int *)((int)this + 0xc0) == 0) {
        FUN_1007a955(this);
      }
      iVar6 = *(int *)((int)this + 0xc0);
      if (((char)param_1 != '\0') && (iVar6 != 0)) {
        FUN_1007820c((void *)((int)this + 0xac),*(int *)((int)this + 0x54));
        iVar6 = *(int *)((int)this + 200);
      }
      if (local_3c != 0) {
        FUN_1007921a(this,(int)this + 0x48,(int)this + 0xac,local_3c,*(int *)((int)this + 0x2c));
      }
    }
    else {
      if ((*(int *)((int)this + 0xb8) == 0) &&
         ((*(int *)(*(int *)((int)this + 0x10) * 0x1510 + 0x520 + *(int *)((int)this + 0x40)) !=
           0xa000 || (*(int *)((int)this + 0xe4) == 1)))) {
        this_00 = (void *)FUN_1007a227((int)this);
        piVar5 = FUN_1008f469(this_00,local_20);
        iVar6 = *(int *)((int)this + 0x24);
        piVar9 = local_34;
        for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar9 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        FUN_10078002((void *)((int)this + 0xac),*(int **)((int)this + 0x54),local_34[1],0,local_24,
                     iVar6 != 1);
      }
      iVar6 = *(int *)((int)this + 0xc0);
    }
  }
  if (*(char *)((int)this + 0xda) != '\0') {
    iVar6 = FUN_1007b576(this,(char)param_1);
  }
  return iVar6;
}

