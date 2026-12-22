/*
 * FUN_180020e3c at 180020e3c
 * undefined __cdecl FUN_180020e3c(longlong param_1)
 * Address ranges: 180020e3c-180020f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020e3c(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180020ef0:
    **(longlong **)(lVar4 + 0x14e0) = param_1;
    _grErrorSetCallback_4();
  }
  else {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,8);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_180020ef0;
    }
    FUN_180063ef0((uint *)(lVar4 + 0x1300));
    puVar2[1] = 8;
    puVar2[2] = param_1;
    puVar3 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar2 = _grErrorSetCallback_4;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180020f00;
    }
  }
  *puVar1 = 0;
LAB_180020f00:
  FUN_180036c30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

