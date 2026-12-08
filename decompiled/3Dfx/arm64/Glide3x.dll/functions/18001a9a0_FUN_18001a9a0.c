/*
 * FUN_18001a9a0 at 18001a9a0
 * undefined __cdecl FUN_18001a9a0(longlong param_1)
 * Address ranges: 18001a9a0-18001a9ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a9a0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0xc28);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_180048bc0(puVar2);
    FUN_180063830(puVar2);
  }
  lVar3 = 0;
  do {
    FUN_180048548((longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18),
                  *(longlong *)(param_1 + 0xc10 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  lVar3 = 0;
  do {
    uVar1 = FUN_180048548((longlong *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1a18),
                          *(longlong *)(param_1 + 0xb58 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  uVar1 = FUN_18004cbf0(uVar1,3,param_1 + 0xc10);
  FUN_18004cbf0(uVar1,0x17,param_1 + 0xb58);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar3 * 0x170) != 0) {
      FUN_180027708(lVar3 * 0x170 + param_1 + 0x148);
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 7);
  return;
}

