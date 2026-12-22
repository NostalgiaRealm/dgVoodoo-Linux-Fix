/*
 * FUN_18008dd70 at 18008dd70
 * longlong __fastcall FUN_18008dd70(longlong * param_1, byte param_2)
 * Address ranges: 18008dd70-18008dee0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18008dd70(longlong *param_1,byte param_2)

{
  uint uVar1;
  char cVar2;
  BOOL BVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(uint *)((longlong)param_1 + 0x2c) - 0x15 < 0xb) ||
     (((*(uint *)(&DAT_1800fca90 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4) <=
        (-(uint)(*(int *)((longlong)param_1 + 0x44) != 0) & 0xfffffffe) + 7 &&
       ((int)param_1[7] == 0)) || (*(int *)((longlong)param_1 + 0x44) - 3U < 3)))) {
    uVar8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)((longlong)param_1 + 0x34); uVar7 = uVar7 + 1) {
      lVar4 = param_1[0x29];
      if (((lVar4 != 0) || (lVar4 = param_1[0x12], lVar4 != 0)) &&
         (BVar3 = IsRectEmpty((RECT *)(lVar4 + (ulonglong)
                                               (uVar7 * *(int *)((longlong)param_1 + 0x3c)) * 0x28 +
                                               0x18)), BVar3 == 0)) {
        uVar8 = uVar8 | 1 << ((byte)uVar7 & 0x1f);
      }
      uVar6 = 0;
      if ((int)param_1[6] != 0) {
        do {
          cVar2 = (**(code **)(*param_1 + 8))();
          uVar1 = 1 << ((byte)uVar7 & 0x1f) | uVar8;
          if (cVar2 == '\0') {
            uVar1 = uVar8;
          }
          uVar8 = uVar1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 6));
      }
    }
    lVar4 = param_1[0x28];
    if (param_2 == 0) {
      if (lVar4 == 0) {
        lVar4 = param_1[0x11];
      }
    }
    else {
      if (lVar4 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = param_1[0xf];
      }
      FUN_18008d9c4((-(ulonglong)(lVar4 != 0) & 0xb8) + 0x60 + (longlong)param_1,lVar5);
      lVar4 = *(longlong *)((longlong)param_1 + (-(ulonglong)(lVar4 != 0) & 0xb8) + 0x98);
    }
    if (uVar8 != 0) {
      FUN_18008ee68(param_1,(longlong)(param_1 + 0xc),0,uVar8,*(int *)((longlong)param_1 + 0x3c));
    }
  }
  else {
    lVar4 = FUN_18008e5b0(param_1,param_2);
  }
  return lVar4;
}

