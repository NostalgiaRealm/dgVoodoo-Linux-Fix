/*
 * FUN_18001ae04 at 18001ae04
 * undefined __fastcall FUN_18001ae04(undefined8 * param_1)
 * Address ranges: 18001ae04-18001ae27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ae04(undefined8 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  
  puVar2 = (undefined4 *)*param_1;
  uVar1 = *(uint *)(param_1 + 2);
  plVar3 = (longlong *)param_1[1];
  *(undefined4 *)((longlong)plVar3 + 0x43fc) = *(undefined4 *)((longlong)param_1 + 0x14);
  FUN_180009d70(plVar3,puVar2,puVar2 + uVar1,'\x01');
  return;
}

