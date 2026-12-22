/*
 * FUN_10064f75 at 10064f75
 * undefined4 __fastcall FUN_10064f75(void * param_1)
 * Address ranges: 10064f75-100650eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10064f75(void *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  BOOL BVar5;
  void *this;
  int *piVar6;
  undefined4 uVar7;
  int *extraout_ECX;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint local_3c;
  int local_34 [4];
  int local_24;
  undefined4 local_20 [7];
  
  cVar2 = FUN_10030534(*(int *)((int)param_1 + 0x34));
  cVar3 = FUN_100647d6((int)param_1);
  if (cVar3 == '\0') {
    uVar7 = FUN_10062b3f(extraout_ECX);
  }
  else {
    local_3c = 0;
    for (uVar9 = 0; uVar9 < *(uint *)((int)param_1 + 0x24); uVar9 = uVar9 + 1) {
      for (uVar4 = 0; uVar4 < *(uint *)((int)param_1 + 0x20); uVar4 = uVar4 + 1) {
        if ((*(int *)((int)param_1 + 0x60) != 0) &&
           (BVar5 = IsRectEmpty((RECT *)(*(int *)((int)param_1 + 0x2c) * uVar9 * 0x1c +
                                        *(int *)((int)param_1 + 0x60) + 0xc)), BVar5 == 0)) {
          local_3c = local_3c | 1 << (uVar9 & 0x1f);
        }
        cVar3 = FUN_100656a9(param_1,uVar4,uVar9,1);
        if (cVar3 != '\0') {
          local_3c = local_3c | 1 << (uVar9 & 0x1f);
        }
      }
    }
    if (cVar2 == '\0') {
      if (*(int *)((int)param_1 + 0xc0) == 0) {
        FUN_10064ef2(param_1);
      }
      uVar7 = *(undefined4 *)((int)param_1 + 0xc0);
      if (local_3c != 0) {
        FUN_100637a3(param_1,(int)param_1 + 0x48,(int)param_1 + 0xac,local_3c,
                     *(int *)((int)param_1 + 0x2c));
      }
    }
    else {
      if ((*(int *)((int)param_1 + 0xb8) == 0) &&
         ((*(int *)(*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 + *(int *)((int)param_1 + 0x40))
           != 0xa000 || (*(int *)((int)param_1 + 0xe4) == 1)))) {
        this = (void *)FUN_100647ee((int)param_1);
        piVar6 = FUN_10079416(this,local_20);
        iVar1 = *(int *)((int)param_1 + 0x24);
        piVar10 = local_34;
        for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar10 = piVar10 + 1;
        }
        FUN_1006275b((void *)((int)param_1 + 0xac),*(int **)((int)param_1 + 0x54),local_34[1],0,
                     local_24,iVar1 != 1);
      }
      uVar7 = *(undefined4 *)((int)param_1 + 0xc0);
    }
  }
  if (*(char *)((int)param_1 + 0xda) != '\0') {
    uVar7 = FUN_10065af3(param_1);
  }
  return uVar7;
}

