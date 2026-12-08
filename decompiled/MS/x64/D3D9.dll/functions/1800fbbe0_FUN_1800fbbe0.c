/*
 * FUN_1800fbbe0 at 1800fbbe0
 * undefined8 __fastcall FUN_1800fbbe0(longlong param_1)
 * Address ranges: 1800fbbe0-1800fbcc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fbbe0(longlong param_1)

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

