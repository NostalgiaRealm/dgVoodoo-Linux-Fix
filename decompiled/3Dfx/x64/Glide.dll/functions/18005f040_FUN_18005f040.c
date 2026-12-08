/*
 * FUN_18005f040 at 18005f040
 * undefined8 __fastcall FUN_18005f040(longlong param_1)
 * Address ranges: 18005f040-18005f125
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18005f040(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  plVar3 = *(longlong **)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28);
  if (*plVar3 == 0) {
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x23c)) {
      return (ulonglong)(uint3)((uint)*(int *)(param_1 + 0x238) >> 8) << 8;
    }
    SetEvent(*(HANDLE *)(param_1 + 0xe8 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28));
    *(uint *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1U & 7;
    uVar4 = *(undefined8 *)(param_1 + 0xd8 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28);
    *(undefined8 *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) = uVar4;
  }
  else {
    uVar4 = (*(code *)*plVar3)(plVar3 + 2);
    *(longlong *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) =
         plVar3[1] + 0x10 + (longlong)plVar3;
    piVar1 = (int *)(param_1 + 0x40);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = (**(code **)(param_1 + 0x90))();
      return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}

