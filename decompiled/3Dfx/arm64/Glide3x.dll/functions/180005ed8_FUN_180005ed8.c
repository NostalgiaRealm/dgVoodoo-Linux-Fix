/*
 * FUN_180005ed8 at 180005ed8
 * undefined8 __cdecl FUN_180005ed8(undefined8 param_1, int param_2)
 * Address ranges: 180005ed8-180005fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180005ed8(undefined8 param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  LPVOID pvVar3;
  undefined8 *puVar4;
  
  if (param_2 == 0) {
    lVar2 = FUN_180008d78();
    bVar1 = FUN_180008290();
    if ((bVar1 & 1) == 0) {
      *(undefined1 *)(lVar2 + 0x65) = 1;
      if (*(char *)(lVar2 + 100) != '\0') {
        FUN_180009e58(lVar2,0);
      }
      if (*(longlong **)(lVar2 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x20))();
        pvVar3 = *(LPVOID *)(*(longlong *)(lVar2 + 0x18) + 0x328);
        if (pvVar3 != (LPVOID)0x0) {
          FUN_180063220(pvVar3);
        }
        (**(code **)(**(longlong **)(lVar2 + 0x18) + 8))();
        *(undefined8 *)(lVar2 + 0x18) = 0;
      }
      if (*(longlong **)(lVar2 + 0x28) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar2 + 0x28) + 0x60))();
        puVar4 = *(undefined8 **)(lVar2 + 0x28);
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
        *(undefined8 *)(lVar2 + 0x28) = 0;
      }
      FUN_1800069a8(*(undefined8 **)(lVar2 + 0x30));
      *(undefined8 *)(lVar2 + 0x30) = 0;
      *(undefined2 *)(lVar2 + 0x65) = 0;
    }
  }
  else if (param_2 == 1) {
    DAT_18006e9c0 = param_1;
    DAT_18006e9c8 = param_1;
  }
  return 1;
}

