/*
 * FUN_1800404fc at 1800404fc
 * bool __fastcall FUN_1800404fc(undefined8 param_1, longlong param_2, uint param_3, undefined8 * param_4, longlong * param_5)
 * Address ranges: 1800404fc-18004062a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800404fc(undefined8 param_1,longlong param_2,uint param_3,undefined8 *param_4,
                  longlong *param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_68 [7];
  
  plVar7 = (longlong *)(param_2 + 0x1710);
  plVar6 = FUN_1800e3020(*(longlong *)(param_2 + 0x1548),local_68,plVar7,param_3,param_4);
  lVar2 = plVar6[1];
  lVar3 = plVar6[2];
  lVar4 = plVar6[3];
  *param_5 = *plVar6;
  param_5[1] = lVar2;
  lVar2 = plVar6[4];
  lVar5 = plVar6[5];
  param_5[2] = lVar3;
  param_5[3] = lVar4;
  param_5[4] = lVar2;
  param_5[5] = lVar5;
  if (param_5[1] == 0) {
    FUN_1800f91e0(param_2 + 0x12c0);
    FUN_1800e629c(*(longlong *)(param_2 + 0x1540),
                  *(ulonglong *)(*(longlong *)(param_2 + 0x1548) + 0xb80));
    plVar6 = FUN_1800e3020(*(longlong *)(param_2 + 0x1548),local_68,plVar7,param_3,param_4);
    lVar2 = plVar6[1];
    lVar3 = plVar6[2];
    lVar4 = plVar6[3];
    *param_5 = *plVar6;
    param_5[1] = lVar2;
    lVar2 = plVar6[4];
    lVar5 = plVar6[5];
    param_5[2] = lVar3;
    param_5[3] = lVar4;
    param_5[4] = lVar2;
    param_5[5] = lVar5;
    if (param_5[1] == 0) {
      uVar1 = *(ulonglong *)(*(longlong *)(param_2 + 0x1548) + 0xb78);
      FUN_1800e0ec4(*(longlong *)(param_2 + 0x1548) + 8,'\0');
      FUN_1800e629c(*(longlong *)(param_2 + 0x1540),uVar1);
      plVar7 = FUN_1800e3020(*(longlong *)(param_2 + 0x1548),local_68,plVar7,param_3,param_4);
      lVar2 = plVar7[1];
      lVar3 = plVar7[2];
      lVar4 = plVar7[3];
      *param_5 = *plVar7;
      param_5[1] = lVar2;
      lVar2 = plVar7[4];
      lVar5 = plVar7[5];
      param_5[2] = lVar3;
      param_5[3] = lVar4;
      param_5[4] = lVar2;
      param_5[5] = lVar5;
    }
  }
  return *param_5 != 0;
}

