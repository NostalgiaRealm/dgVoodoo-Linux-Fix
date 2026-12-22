/*
 * FUN_18004ea88 at 18004ea88
 * undefined __fastcall FUN_18004ea88(longlong param_1, longlong param_2)
 * Address ranges: 18004ea88-18004eb66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ea88(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  uVar1 = *(uint *)(param_1 + 0x660);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0x658) + uVar4 * 8) == param_2) {
        if ((int)uVar4 != -1) goto LAB_18004eb53;
        break;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < uVar1);
  }
  uVar3 = *(uint *)(param_1 + 0x664);
  if (uVar1 == uVar3) {
    uVar4 = 0x10;
    if (uVar3 != 0) {
      uVar4 = (ulonglong)(uVar3 * 2);
    }
    puVar2 = (undefined8 *)thunk_FUN_18005c7c4(uVar4 * 8);
    if (puVar2 == (undefined8 *)0x0) goto LAB_18004eb53;
    FUN_18005e240(puVar2,*(undefined8 **)(param_1 + 0x658),
                  (ulonglong)*(uint *)(param_1 + 0x664) << 3);
    FUN_18005c7e8(*(LPVOID *)(param_1 + 0x658));
    *(undefined8 **)(param_1 + 0x658) = puVar2;
    *(int *)(param_1 + 0x664) = (int)uVar4;
  }
  *(longlong *)(*(longlong *)(param_1 + 0x658) + (ulonglong)*(uint *)(param_1 + 0x660) * 8) =
       param_2;
  *(int *)(param_1 + 0x660) = *(int *)(param_1 + 0x660) + 1;
LAB_18004eb53:
                    /* WARNING: Could not recover jumptable at 0x00018004eb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  return;
}

