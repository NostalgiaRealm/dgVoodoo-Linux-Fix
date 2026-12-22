/*
 * FUN_18001692c at 18001692c
 * undefined __fastcall FUN_18001692c(longlong * param_1)
 * Address ranges: 18001692c-180016b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001692c(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  undefined1 local_res8 [8];
  
  if (param_1[0x20] != 0) {
    FUN_180015914(local_res8);
    puVar3 = DAT_18010fd48;
    if ((DAT_18010fd48 != (undefined8 *)0x0) && (uVar5 = 0, *(int *)(DAT_18010fd48 + 3) != 0)) {
      do {
        uVar4 = (uint)uVar5;
        if (*(ulonglong *)(DAT_18010fd48[2] + uVar5 * 8) ==
            (-(ulonglong)(param_1 != (longlong *)0x0) & (ulonglong)(param_1 + 9))) {
          if (uVar4 != 0xffffffff) {
            while( true ) {
              uVar7 = uVar4 + 1;
              if (*(uint *)(puVar3 + 3) <= uVar7) break;
              *(undefined8 *)(puVar3[2] + (ulonglong)uVar4 * 8) =
                   *(undefined8 *)(puVar3[2] + (ulonglong)uVar7 * 8);
              uVar4 = uVar7;
            }
            *(int *)(puVar3 + 3) = *(int *)(puVar3 + 3) + -1;
          }
          break;
        }
        uVar5 = (ulonglong)(uVar4 + 1);
      } while (uVar4 + 1 < *(uint *)(DAT_18010fd48 + 3));
    }
    puVar3 = DAT_18010fd48;
    LOCK();
    DAT_18010fd38 = DAT_18010fd38 + -1;
    UNLOCK();
    if ((DAT_18010fd38 == 0) && (DAT_18010fd48 != (undefined8 *)0x0)) {
      FUN_18002dbcc(DAT_18010fd48);
      FUN_1800f9cf0(puVar3);
      DAT_18010fd48 = (undefined8 *)0x0;
    }
    if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
      FUN_18003103c(param_1);
      (**(code **)(*(longlong *)param_1[0x10] + 0xf0))((longlong *)param_1[0x10],param_1[0x11]);
      plVar6 = param_1;
      FUN_180031080(param_1);
      uVar4 = *(uint *)(param_1 + 0x1d);
      FUN_18002f7e0(plVar6,uVar4,(&DAT_180110700)[(ulonglong)uVar4 * 0x98]);
      (&DAT_1801101d4)[(ulonglong)uVar4 * 0x28] = 0;
      FUN_1800310c4(param_1);
    }
    FUN_1800f6f70(DAT_18010fd20,(HWND)param_1[0x11],(longlong)param_1);
    (**(code **)(*(longlong *)param_1[0x20] + 0x20))();
    param_1[0x20] = 0;
    (**(code **)(*(longlong *)param_1[0x10] + 200))((longlong *)param_1[0x10],param_1[0x11]);
    for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x23); uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      (**(code **)(*(longlong *)param_1[0x10] + 200))
                ((longlong *)param_1[0x10],*(undefined8 *)(param_1[0x22] + uVar5 * 8));
    }
    FUN_1800f9cf0((LPVOID)param_1[0x22]);
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    FUN_180015990();
  }
  lVar2 = DAT_18010fd20;
  piVar1 = (int *)(DAT_18010fd20 + 0x160);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar2 + 0x825) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(lVar2 + 0x15c));
    *(undefined4 *)(lVar2 + 0x15c) = 0;
  }
  return;
}

