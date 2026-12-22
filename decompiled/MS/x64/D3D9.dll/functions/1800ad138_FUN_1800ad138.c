/*
 * FUN_1800ad138 at 1800ad138
 * undefined __fastcall FUN_1800ad138(longlong param_1)
 * Address ranges: 1800ad138-1800ad2cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ad138(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar6;
  
  uVar8 = 0;
  uVar6 = uVar8;
  if (*(int *)(param_1 + 0x98) != 0) {
    do {
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x90) + uVar6 * 8);
      (**(code **)(*plVar2 + 8))(plVar2,-(ulonglong)(param_1 != 0) & param_1 + 0x88U);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x98));
  }
  uVar6 = uVar8;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      uVar3 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar6 * 4);
      FUN_1800f9cf0((LPVOID)(&DAT_1801101d8)[uVar3 * 5]);
      (&DAT_1801101d8)[uVar3 * 5] = 0;
      (&DAT_1801101e0)[uVar3 * 5] = 0;
      FUN_1800f9cf0((LPVOID)(&DAT_1801101e8)[uVar3 * 5]);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      (&DAT_1801101e8)[uVar3 * 5] = 0;
      (&DAT_1801101f0)[uVar3 * 5] = 0;
    } while (uVar5 < *(uint *)(param_1 + 0x70));
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x20));
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x18));
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x28));
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x30));
  puVar4 = *(undefined8 **)(param_1 + 0x38);
  FUN_1800f9cf0(puVar4);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      if ((*(char *)(param_1 + 0x46 + uVar8) != '\0') &&
         (lVar7 = uVar8 * 0x260, *(int *)(&DAT_1801106f8 + lVar7) != 0)) {
        LOCK();
        piVar1 = (int *)(&DAT_1801106f8 + lVar7);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          (**(code **)(**(longlong **)(&DAT_1801106f0 + lVar7) + 0x10))();
          puVar4 = *(undefined8 **)(&DAT_1801106f0 + lVar7);
          if (puVar4 != (undefined8 *)0x0) {
            (**(code **)*puVar4)(puVar4,1);
          }
          *(undefined8 *)(&DAT_1801106f0 + lVar7) = 0;
        }
      }
      FUN_18002e5a4(puVar4,(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar8 * 4));
      uVar5 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x70));
  }
  LOCK();
  DAT_18010fd30 = DAT_18010fd30 + -1;
  UNLOCK();
  if ((DAT_18010fd30 == 0) && (DAT_18010fd28 != (PVOID)0x0)) {
    RemoveVectoredExceptionHandler(DAT_18010fd28);
    RemoveVectoredContinueHandler(DAT_18010fd40);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

