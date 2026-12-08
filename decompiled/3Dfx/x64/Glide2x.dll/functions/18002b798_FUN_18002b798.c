/*
 * FUN_18002b798 at 18002b798
 * undefined __fastcall FUN_18002b798(longlong param_1)
 * Address ranges: 18002b798-18002b88d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b798(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e170(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18002b85a:
    **(longlong **)(lVar2 + 0x14e0) = param_1;
  }
  else {
    puVar3 = (undefined8 *)FUN_18005e190((longlong)piVar1,8);
    if (puVar3 == (undefined8 *)0x0) {
      FUN_18005e2c0(piVar1);
      Sleep(100);
      FUN_18005e170(piVar1);
      goto LAB_18002b85a;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar4 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
    puVar3[2] = param_1;
    *puVar4 = 0;
    *puVar3 = ConvertAndDownLoadRLE;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar4;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005e2c0(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18002b86c;
    }
  }
  FUN_18005e2c0(piVar1);
LAB_18002b86c:
  FUN_18005e840(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

