/*
 * FUN_18002b438 at 18002b438
 * undefined __fastcall FUN_18002b438(longlong param_1, undefined8 * param_2)
 * Address ranges: 18002b438-18002b53d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b438(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e170(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005e190((longlong)piVar1,0xc10);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0xc10;
      puVar4[3] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
      puVar4[2] = puVar5;
      FUN_18005ee50(puVar5,param_2,0xc00);
      puVar5[0x180] = 0;
      *puVar4 = FUN_18002b540;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) =
           puVar5 + 0x180;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005e2c0(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18002b52b;
    }
    FUN_18005e2c0(piVar1);
    Sleep(100);
    FUN_18005e170(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = (longlong)param_2;
  plVar3[1] = param_1;
  FUN_18002b540(plVar3);
LAB_18002b52b:
  FUN_18005e2c0(piVar1);
  return;
}

