/*
 * FUN_100439b0 at 100439b0
 * undefined FUN_100439b0(void)
 * Address ranges: 100439b0-10043a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100439b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_10156160(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_10183b24;
    puVar3[1] = uVar2;
    puVar3[2] = uVar1;
    uVar4 = FUN_10052780(puVar3,param_2);
    if ((uVar4 & 1) == 0) {
      FUN_10052700(puVar3);
      FUN_10156200(puVar3,0x14);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}

