/*
 * FUN_180051878 at 180051878
 * undefined __cdecl FUN_180051878(longlong param_1, longlong param_2)
 * Address ranges: 180051878-180051967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051878(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  ulonglong uVar5;
  SIZE_T SVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  uVar2 = *(uint *)(param_1 + 0x660);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0x658) + uVar5 * 8) == param_2) {
        if ((int)uVar5 != -1) goto LAB_180051948;
        break;
      }
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar1;
    } while (uVar1 < uVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x664);
  if (uVar2 == uVar1) {
    uVar2 = uVar1 << 1;
    if (uVar1 == 0) {
      uVar2 = 0x10;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = CONCAT44(0,uVar2);
    SVar6 = CONCAT44(0,uVar2) << 3;
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      SVar6 = 0xffffffffffffffff;
    }
    puVar4 = (undefined8 *)thunk_FUN_18005fc60(SVar6);
    if (puVar4 == (undefined8 *)0x0) goto LAB_180051948;
    thunk_FUN_180001270(puVar4,*(undefined8 **)(param_1 + 0x658),
                        (ulonglong)*(uint *)(param_1 + 0x664) << 3);
    thunk_FUN_18005fca0(*(LPVOID *)(param_1 + 0x658));
    *(undefined8 **)(param_1 + 0x658) = puVar4;
    *(uint *)(param_1 + 0x664) = uVar2;
  }
  *(longlong *)(*(longlong *)(param_1 + 0x658) + (ulonglong)*(uint *)(param_1 + 0x660) * 8) =
       param_2;
  *(int *)(param_1 + 0x660) = *(int *)(param_1 + 0x660) + 1;
LAB_180051948:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  return;
}

