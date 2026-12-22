/*
 * FUN_1800ac9f4 at 1800ac9f4
 * undefined __fastcall FUN_1800ac9f4(void)
 * Address ranges: 1800ac9f4-1800acacb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ac9f4(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  for (; DAT_18010fd0c != 0; DAT_18010fd0c = DAT_18010fd0c + -1) {
    if (DAT_18010fd0c == 1) {
      lVar1 = *DAT_18010fd10;
      LOCK();
      DAT_18010fd30 = DAT_18010fd30 + -1;
      UNLOCK();
      if ((DAT_18010fd30 == 0) && (DAT_18010fd28 != (PVOID)0x0)) {
        RemoveVectoredExceptionHandler(DAT_18010fd28);
        RemoveVectoredContinueHandler(DAT_18010fd40);
      }
      for (uVar3 = 0; lVar2 = DAT_18010fd20, (uint)uVar3 < *(uint *)(lVar1 + 0x70);
          uVar3 = (ulonglong)((uint)uVar3 + 1)) {
        if ((longlong *)(&DAT_1801106e0)[uVar3 * 0x4c] != (longlong *)0x0) {
          (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar3 * 0x4c] + 0x28))();
        }
      }
      if (DAT_18010fd20 != 0) {
        FUN_1800f655c(DAT_18010fd20,'\0');
        TerminateThread(*(HANDLE *)(lVar2 + 0x378),0);
        FUN_1800f5f70(lVar2);
      }
    }
  }
  DAT_18010fd0c = 0;
  return;
}

