/*
 * FUN_1800182e8 at 1800182e8
 * undefined8 __fastcall FUN_1800182e8(longlong param_1)
 * Address ranges: 1800182e8-18001838a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800182e8(longlong param_1)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_1800f9ccc((ulonglong)(*(int *)(param_1 + 0x20) + 0x40) + 8);
  puVar2 = (undefined1 *)(uVar1 + 0x27 & 0xffffffffffffffe0);
  *(ulonglong *)(puVar2 + -8) = uVar1;
  *(undefined1 **)(param_1 + 8) = puVar2;
  if (puVar2 == (undefined1 *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    puVar2 = FUN_1800fa68c(puVar2,0,(ulonglong)*(uint *)(param_1 + 0x20));
    if (((*(uint *)(param_1 + 0x5c) < 2) && ((*(uint *)(param_1 + 0x50) & 0x10) == 0)) &&
       (*(char *)(param_1 + 0x88) == '\0')) {
      uVar3 = *(uint *)(param_1 + 0x50) & 0x200;
      uVar5 = 2;
      if (*(uint *)(param_1 + 0x5c) == 1) {
        uVar5 = 0;
      }
      uVar4 = 1;
      if (uVar3 == 0) {
        uVar4 = uVar5;
      }
      puVar2 = (undefined1 *)
               (**(code **)(**(longlong **)(param_1 + 0x78) + 0x20))
                         (*(longlong **)(param_1 + 0x78),
                          (-(uint)(uVar3 != 0) & 0xff0) + 0x10 + *(int *)(param_1 + 0x20),uVar4);
      *(undefined1 **)(param_1 + 0x60) = puVar2;
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
    uVar1 = CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
  }
  return uVar1;
}

