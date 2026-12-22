/*
 * FUN_18004a0c8 at 18004a0c8
 * undefined FUN_18004a0c8(void)
 * Address ranges: 18004a0c8-18004a16f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a0c8(longlong *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar2 = (undefined8 *)*param_1;
  lVar3 = param_1[1];
  lVar5 = param_1[2];
  uVar8 = *(undefined8 *)((longlong)param_1 + 0x14);
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x1c);
  lVar6 = param_1[4];
  uVar4 = *(undefined1 *)((longlong)param_1 + 0x24);
  lVar7 = param_1[5];
  uVar9 = *puVar2;
  FUN_1800417c0(lVar3);
  FUN_18005b9d0(lVar3,(int)lVar5,uVar8,1,0,puVar2 + 1,0,uVar1,uVar9,(int)lVar6,0,uVar4,1,(char)lVar7
                ,0);
  return;
}

