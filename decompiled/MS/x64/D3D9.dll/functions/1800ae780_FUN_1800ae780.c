/*
 * FUN_1800ae780 at 1800ae780
 * undefined1 __fastcall FUN_1800ae780(void)
 * Address ranges: 1800ae780-1800ae85c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800ae780(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  
  puVar2 = FUN_1800f6208();
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(puVar2 + 0x10);
  uVar5 = 0;
  uVar6 = 1;
  if (uVar1 != 0) {
    do {
      if (*(undefined ***)(puVar2[0xf] + uVar5 * 8) == &PTR_PTR_18010fba0) {
        if ((int)uVar5 != -1) goto LAB_1800ae842;
        break;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < uVar1);
  }
  uVar4 = *(uint *)((longlong)puVar2 + 0x84);
  if (uVar1 == uVar4) {
    uVar5 = 0x10;
    if (uVar4 != 0) {
      uVar5 = (ulonglong)(uVar4 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar5 * 8);
    if (puVar3 == (undefined8 *)0x0) {
      uVar6 = 0;
      goto LAB_1800ae842;
    }
    FUN_1800fa6b0(puVar3,(undefined8 *)puVar2[0xf],
                  (ulonglong)*(uint *)((longlong)puVar2 + 0x84) << 3);
    FUN_1800f9cf0((LPVOID)puVar2[0xf]);
    puVar2[0xf] = puVar3;
    *(int *)((longlong)puVar2 + 0x84) = (int)uVar5;
  }
  *(undefined ***)(puVar2[0xf] + (ulonglong)*(uint *)(puVar2 + 0x10) * 8) = &PTR_PTR_18010fba0;
  *(int *)(puVar2 + 0x10) = *(int *)(puVar2 + 0x10) + 1;
LAB_1800ae842:
  FUN_1800f6298(puVar2);
  return uVar6;
}

