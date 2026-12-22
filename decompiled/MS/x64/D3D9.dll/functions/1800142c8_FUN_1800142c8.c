/*
 * FUN_1800142c8 at 1800142c8
 * undefined8 __fastcall FUN_1800142c8(longlong param_1)
 * Address ranges: 1800142c8-180014375
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800142c8(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  
  uVar2 = FUN_1800f9ccc((ulonglong)(*(int *)(param_1 + 0x20) + 0x40) + 8);
  puVar3 = (undefined1 *)(uVar2 + 0x27 & 0xffffffffffffffe0);
  *(ulonglong *)(puVar3 + -8) = uVar2;
  *(undefined1 **)(param_1 + 8) = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    puVar3 = FUN_1800fa68c(puVar3,0,(ulonglong)*(uint *)(param_1 + 0x20));
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 3) {
      bVar5 = 2;
      uVar6 = *(uint *)(param_1 + 0x50) & 0x200;
      if ((iVar1 == 0) || (iVar1 == 1)) {
        bVar5 = -((*(uint *)(param_1 + 0x50) & 0x10) != 0) & 3;
      }
      else if (iVar1 == 2) {
        bVar5 = 3;
      }
      bVar4 = 1;
      if (uVar6 == 0) {
        bVar4 = bVar5;
      }
      puVar3 = (undefined1 *)
               (**(code **)(**(longlong **)(param_1 + 0x68) + 0x28))
                         (*(longlong **)(param_1 + 0x68),
                          (-(uint)(uVar6 != 0) & 0x1000) + *(int *)(param_1 + 0x20),bVar4,
                          *(int *)(param_1 + 0x54) == 0x66);
      *(undefined1 **)(param_1 + 0x60) = puVar3;
    }
    uVar2 = CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
  }
  return uVar2;
}

