/*
 * FUN_18002e5a4 at 18002e5a4
 * undefined __fastcall FUN_18002e5a4(undefined8 param_1, ulonglong param_2)
 * Address ranges: 18002e5a4-18002e6b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e5a4(undefined8 param_1,ulonglong param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  
  uVar4 = param_2 & 0xffffffff;
  LOCK();
  piVar1 = &DAT_1801106e8 + uVar4 * 0x98;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    puVar2 = *(undefined8 **)(&DAT_1801108d8 + uVar4 * 0x260);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_18002fe10(puVar2);
      FUN_1800f9cf0(puVar2);
    }
    plVar3 = (longlong *)(&DAT_1801106e0)[uVar4 * 0x4c];
    iVar6 = 0;
    lVar5 = 0;
    *(undefined8 *)(&DAT_1801108d8 + uVar4 * 0x260) = 0;
    do {
      if ((longlong *)(&DAT_1801106e0)[lVar5 * 0x4c] == plVar3) {
        iVar6 = iVar6 + (&DAT_1801106e8)[lVar5 * 0x98];
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x20);
    if (iVar6 == 0) {
      (**(code **)(*plVar3 + 0x18))();
      (**(code **)(*(longlong *)(&DAT_1801106e0)[uVar4 * 0x4c] + 8))();
    }
    (&DAT_1801106e0)[uVar4 * 0x4c] = 0;
    FUN_1800f9cf0((LPVOID)(&DAT_180110910)[uVar4 * 0x4c]);
    (&DAT_180110910)[uVar4 * 0x4c] = 0;
    (&DAT_180110918)[uVar4 * 0x4c] = 0;
    FUN_1800f9cf0((LPVOID)(&DAT_180110920)[uVar4 * 0x4c]);
    (&DAT_180110920)[uVar4 * 0x4c] = 0;
    (&DAT_180110928)[uVar4 * 0x4c] = 0;
    FUN_1800f9cf0((LPVOID)(&DAT_180110930)[uVar4 * 0x4c]);
    (&DAT_180110930)[uVar4 * 0x4c] = 0;
    (&DAT_180110938)[uVar4 * 0x4c] = 0;
  }
  return;
}

