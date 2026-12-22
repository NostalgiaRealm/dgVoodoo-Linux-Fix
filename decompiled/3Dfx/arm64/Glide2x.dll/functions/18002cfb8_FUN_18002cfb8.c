/*
 * FUN_18002cfb8 at 18002cfb8
 * undefined __cdecl FUN_18002cfb8(longlong param_1)
 * Address ranges: 18002cfb8-18002cfc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002cfb8(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar4 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_18002d078:
    **(longlong **)(lVar4 + 0x14e0) = param_1;
    ConvertAndDownLoadRLE();
  }
  else {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,8);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180040e20(puVar1);
      goto LAB_18002d078;
    }
    FUN_180060970((uint *)(lVar4 + 0x1300));
    puVar2[1] = 8;
    puVar2[2] = param_1;
    puVar3 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar2 = ConvertAndDownLoadRLE;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_18002d088;
    }
  }
  *puVar1 = 0;
LAB_18002d088:
  FUN_1800415f0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

