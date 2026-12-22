/*
 * FUN_18003c904 at 18003c904
 * uint __fastcall FUN_18003c904(longlong param_1)
 * Address ranges: 18003c904-18003c980
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003c904(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  
  local_20 = 2;
  local_28 = *(undefined4 *)(param_1 + 0x28);
  puVar3 = (undefined8 *)
           (*(longlong *)(param_1 + 8) + 0x6b0 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x18c0);
  *(undefined8 **)(param_1 + 0x18) = puVar3;
  local_18 = 0;
  local_24 = (uint)(*(int *)(param_1 + 0x30) == 1) * 2;
  local_1c = (uint)(*(int *)(param_1 + 0x30) == 1) << 0x10;
  plVar1 = (longlong *)*puVar3;
  uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_28,0,param_1 + 0x20);
  return uVar2 >> 0x1f ^ 1;
}

