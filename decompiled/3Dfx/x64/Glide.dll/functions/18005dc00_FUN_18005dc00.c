/*
 * FUN_18005dc00 at 18005dc00
 * undefined8 __fastcall FUN_18005dc00(longlong param_1)
 * Address ranges: 18005dc00-18005dcdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005dc00(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  plVar2 = *(longlong **)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28);
  if (*plVar2 == 0) {
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x23c)) {
      return (ulonglong)(uint3)((uint)*(int *)(param_1 + 0x238) >> 8) << 8;
    }
    SetEvent(*(HANDLE *)(param_1 + 0xe8 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28));
    *(uint *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1U & 7;
    uVar3 = *(undefined8 *)(param_1 + 0xd8 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28);
    *(undefined8 *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) = uVar3;
  }
  else {
    uVar3 = (*(code *)*plVar2)(plVar2 + 2);
    *(longlong *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) =
         plVar2[1] + 0x10 + (longlong)plVar2;
    piVar1 = (int *)(param_1 + 0x40);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      uVar3 = (**(code **)(param_1 + 0x90))();
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}

