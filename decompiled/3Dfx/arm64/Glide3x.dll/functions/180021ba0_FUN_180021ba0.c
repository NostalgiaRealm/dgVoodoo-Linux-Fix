/*
 * FUN_180021ba0 at 180021ba0
 * undefined __cdecl FUN_180021ba0(longlong param_1)
 * Address ranges: 180021ba0-180021bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021ba0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar3 + 0x12c0));
  if (*(char *)(lVar3 + 0x1500) == '\0') {
LAB_180021c60:
    **(longlong **)(lVar3 + 0x14e0) = param_1;
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar3 + 0x12c0,8);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar3 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar3 + 0x12c0));
      goto LAB_180021c60;
    }
    FUN_180064510((uint *)(lVar3 + 0x1300));
    puVar1[1] = 8;
    puVar1[2] = param_1;
    puVar2 = (undefined8 *)((longlong)puVar1 + 0x1fU & 0xfffffffffffffff8);
    *puVar2 = 0;
    *puVar1 = _grErrorSetCallback_4;
    *(undefined8 **)(lVar3 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28 + 0x1390) = puVar2;
    if (*(char *)(lVar3 + 0x1501) != '\0') {
      *(undefined4 *)(lVar3 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar3 + 0x1380));
      goto LAB_180021c6c;
    }
  }
  *(undefined4 *)(lVar3 + 0x12c0) = 0;
LAB_180021c6c:
  FUN_180038d30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

