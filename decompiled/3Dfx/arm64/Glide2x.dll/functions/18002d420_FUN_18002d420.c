/*
 * FUN_18002d420 at 18002d420
 * undefined __cdecl FUN_18002d420(longlong param_1, longlong param_2)
 * Address ranges: 18002d420-18002d42f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d420(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar5 + 0x1500) == '\0') {
LAB_18002d4ec:
    plVar3 = *(longlong **)(lVar5 + 0x14e0);
    *plVar3 = param_1;
    plVar3[1] = param_2;
    FUN_18002d520(plVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x10);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180040e20(puVar1);
      goto LAB_18002d4ec;
    }
    FUN_180060970((uint *)(lVar5 + 0x1300));
    puVar2[1] = 0x10;
    puVar2[2] = param_1;
    puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
    puVar2[3] = param_2;
    *puVar4 = 0;
    *puVar2 = FUN_18002d520;
    *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
    if (*(char *)(lVar5 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar5 + 0x1380));
      goto LAB_18002d4fc;
    }
  }
  *puVar1 = 0;
LAB_18002d4fc:
  FUN_1800415f0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

