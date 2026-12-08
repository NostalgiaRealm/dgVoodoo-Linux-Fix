/*
 * FUN_18001bc70 at 18001bc70
 * undefined __fastcall FUN_18001bc70(undefined8 * param_1)
 * Address ranges: 18001bc70-18001bca6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001bc70(undefined8 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  
  uVar1 = *(uint *)(param_1 + 2);
  puVar2 = (undefined4 *)*param_1;
  plVar3 = (longlong *)param_1[1];
  *(undefined4 *)((longlong)plVar3 + 0x43fc) = *(undefined4 *)((longlong)param_1 + 0x14);
  FUN_18000a270(plVar3,puVar2,puVar2 + uVar1,puVar2 + uVar1 * 2,'\x01');
  return;
}

