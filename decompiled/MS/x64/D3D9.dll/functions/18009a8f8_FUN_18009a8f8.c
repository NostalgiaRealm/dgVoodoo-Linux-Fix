/*
 * FUN_18009a8f8 at 18009a8f8
 * undefined4 __fastcall FUN_18009a8f8(longlong * param_1, char param_2)
 * Address ranges: 18009a8f8-18009aa79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18009a8f8(longlong *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  BOOL BVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if ((*(uint *)((longlong)param_1 + 0x2c) - 0x15 < 0xb) ||
     (((*(uint *)(&DAT_1800fca90 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4) <=
        (-(uint)(*(int *)((longlong)param_1 + 0x44) != 0) & 0xfffffffe) + 7 &&
       ((int)param_1[7] == 0)) || (*(int *)((longlong)param_1 + 0x44) - 3U < 3)))) {
    uVar10 = 0;
    for (uVar9 = 0; uVar9 < *(uint *)((longlong)param_1 + 0x34); uVar9 = uVar9 + 1) {
      lVar6 = *(longlong *)((longlong)param_1 + 0x164);
      if (((lVar6 != 0) || (lVar6 = *(longlong *)((longlong)param_1 + 0x84), lVar6 != 0)) &&
         (BVar5 = IsRectEmpty((RECT *)(((ulonglong)(uVar9 * *(int *)((longlong)param_1 + 0x3c)) << 5
                                       | 0x10) + lVar6)), BVar5 == 0)) {
        uVar10 = uVar10 | 1 << ((byte)uVar9 & 0x1f);
      }
      uVar8 = 0;
      if ((int)param_1[6] != 0) {
        do {
          cVar3 = (**(code **)(*param_1 + 8))(param_1,uVar8,uVar9,1);
          uVar2 = 1 << ((byte)uVar9 & 0x1f) | uVar10;
          if (cVar3 == '\0') {
            uVar2 = uVar10;
          }
          uVar10 = uVar2;
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 6));
      }
    }
    iVar1 = *(int *)((longlong)param_1 + 0x16c);
    if (param_2 == '\0') {
      lVar6 = 0x16c;
      lVar7 = 0x8c;
    }
    else {
      if (iVar1 == -1) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(longlong *)((longlong)param_1 + 0x74);
      }
      lVar7 = 0x140;
      if (iVar1 == -1) {
        lVar7 = 0x60;
      }
      FUN_18009a134((longlong *)(lVar7 + (longlong)param_1),*(uint *)((longlong)param_1 + 0x34) != 1
                    ,lVar6);
      lVar6 = 0x178;
      lVar7 = 0x98;
    }
    if (iVar1 == -1) {
      lVar6 = lVar7;
    }
    uVar4 = *(undefined4 *)((longlong)param_1 + lVar6);
    if (uVar10 != 0) {
      FUN_18009b9b4(param_1,(longlong)(param_1 + 0xc),uVar10,*(uint *)((longlong)param_1 + 0x8c),0,0
                   );
    }
  }
  else {
    uVar4 = FUN_18009d304(param_1,param_2);
  }
  return uVar4;
}

