/*
 * FUN_1001a590 at 1001a590
 * uint __fastcall FUN_1001a590(void * param_1)
 * Address ranges: 1001a590-1001a6d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001a590(void *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  BOOL BVar4;
  void *this;
  int *piVar5;
  int *extraout_ECX;
  int iVar6;
  int extraout_EDX;
  undefined4 *puVar7;
  int *piVar8;
  uint local_3c;
  int local_34 [4];
  int local_24;
  undefined4 local_20 [7];
  
  cVar2 = FUN_100186dd((int)param_1);
  if (cVar2 == '\0') {
    uVar3 = FUN_10015826(extraout_ECX);
  }
  else {
    local_3c = 0;
    for (puVar7 = (undefined4 *)0x0; puVar7 < *(undefined4 **)((int)param_1 + 0x24);
        puVar7 = (undefined4 *)((int)puVar7 + 1)) {
      for (uVar3 = 0; uVar3 < *(uint *)((int)param_1 + 0x20); uVar3 = uVar3 + 1) {
        if ((*(int *)((int)param_1 + 0x5c) != 0) &&
           (BVar4 = IsRectEmpty((RECT *)(*(int *)((int)param_1 + 0x5c) + 0x10 +
                                        *(int *)((int)param_1 + 0x2c) * (int)puVar7 * 0x20)),
           BVar4 == 0)) {
          local_3c = local_3c | 1 << ((uint)puVar7 & 0x1f);
        }
        cVar2 = FUN_100199ef(param_1,uVar3,puVar7,1);
        if (cVar2 != '\0') {
          local_3c = local_3c | 1 << ((uint)puVar7 & 0x1f);
        }
      }
    }
    cVar2 = FUN_10006946(*(int *)((int)param_1 + 0x34));
    if (cVar2 == '\0') {
      if (extraout_EDX == 0) {
        FUN_10018fcc(param_1);
      }
      uVar3 = *(uint *)((int)param_1 + 0x108);
      if (local_3c != 0) {
        FUN_10016338(param_1,(int)param_1 + 0x48,local_3c,uVar3,
                     (uint)(*(int *)((int)param_1 + 0x24) != 1),0);
      }
    }
    else {
      if (extraout_EDX == 0) {
        this = (void *)FUN_100186f5((int)param_1);
        piVar5 = FUN_100218ae(this,local_20);
        iVar1 = *(int *)((int)param_1 + 0x24);
        piVar8 = local_34;
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_100151dd((void *)((int)param_1 + 0xf0),*(int **)((int)param_1 + 0x54),local_34[1],0,
                     *(undefined4 *)(&DAT_10062740 + *(int *)((int)param_1 + 0x1c) * 4),0,local_24,
                     iVar1 != 1);
      }
      uVar3 = *(uint *)((int)param_1 + 0x108);
    }
  }
  return uVar3;
}

