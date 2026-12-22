/*
 * FUN_10043780 at 10043780
 * undefined FUN_10043780(void)
 * Address ranges: 10043780-1004383f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10043780(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_10156160(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_10183b4c;
    puVar3[1] = uVar2;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[4] = 0;
    puVar3[5] = uVar1;
    puVar3[6] = param_2;
    puVar3[7] = param_3;
    uVar4 = FUN_10052930(puVar3);
    if ((uVar4 & 1) == 0) {
      FUN_100528f0(puVar3);
      FUN_10156200(puVar3,0x20);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}

