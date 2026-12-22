/*
 * FUN_18001afec at 18001afec
 * undefined __fastcall FUN_18001afec(undefined8 * param_1)
 * Address ranges: 18001afec-18001b022
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001afec(undefined8 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  
  uVar1 = *(uint *)(param_1 + 2);
  puVar2 = (undefined4 *)*param_1;
  plVar3 = (longlong *)param_1[1];
  *(undefined4 *)((longlong)plVar3 + 0x43fc) = *(undefined4 *)((longlong)param_1 + 0x14);
  FUN_180009e98(plVar3,puVar2,puVar2 + uVar1,puVar2 + uVar1 * 2,'\x01');
  return;
}

