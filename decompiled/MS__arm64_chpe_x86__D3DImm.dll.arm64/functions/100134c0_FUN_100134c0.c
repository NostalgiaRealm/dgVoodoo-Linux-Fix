/*
 * FUN_100134c0 at 100134c0
 * undefined FUN_100134c0(void)
 * Address ranges: 100134c0-10013577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100134c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_100894d0(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x134);
    uVar2 = *(undefined4 *)(param_1 + 0x130);
    *puVar3 = &PTR_FUN_100a4768;
    puVar3[1] = uVar2;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[4] = uVar1;
    puVar3[5] = param_2;
    puVar3[6] = param_3;
    uVar4 = FUN_1001b4b0(puVar3);
    if ((uVar4 & 1) == 0) {
      FUN_1001b470(puVar3);
      FUN_10089570(puVar3,0x1c);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}

