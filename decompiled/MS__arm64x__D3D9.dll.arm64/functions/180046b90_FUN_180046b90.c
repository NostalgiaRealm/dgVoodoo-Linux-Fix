/*
 * FUN_180046b90 at 180046b90
 * undefined FUN_180046b90(void)
 * Address ranges: 180046b90-180046c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046b90(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = *param_1;
  lVar4 = param_1[1];
  uVar10 = *(undefined8 *)((longlong)param_1 + 0xc);
  uVar9 = *(undefined8 *)((longlong)param_1 + 0x14);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x1c);
  lVar8 = param_1[4];
  lVar5 = param_1[5];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x2c);
  lVar6 = param_1[6];
  uVar3 = *(undefined1 *)((longlong)param_1 + 0x34);
  FUN_18003e000(lVar7);
  FUN_180059a50(lVar7,(int)lVar4,uVar10,1,0,uVar9,0,uVar2,lVar8,(int)lVar5,uVar1,(char)lVar6,1,uVar3
                ,0);
  if (param_1[7] != 0) {
    FUN_1800f3780(*(longlong *)(lVar7 + 0xf6e0) + 0x1830,(int)param_1[9],param_1[7],param_1[8]);
  }
  return;
}

