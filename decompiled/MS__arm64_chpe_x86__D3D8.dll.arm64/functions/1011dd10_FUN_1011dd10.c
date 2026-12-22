/*
 * FUN_1011dd10 at 1011dd10
 * undefined FUN_1011dd10(void)
 * Address ranges: 1011dd10-1011de0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1011dd10(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1011e1a0(0x6c);
  if (param_2 == (undefined4 *)0x0) {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)FUN_100e1780(puVar3);
  }
  else {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar1 = param_2[2];
    uVar2 = param_2[1];
    puVar3[1] = *param_2;
    puVar3[2] = uVar2;
    puVar3[3] = uVar1;
    puVar3[4] = s_L__dgVoodoo_IniParser__1014c60e + 2;
    *(undefined8 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_10149794;
    *(undefined8 *)(puVar3 + 7) = 0;
    *(undefined8 *)(puVar3 + 9) = 0;
    *(undefined1 *)(puVar3 + 0xb) = 1;
    *(undefined8 *)(puVar3 + 0xc) = 0;
    *(undefined8 *)(puVar3 + 0xe) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x12) = 0;
    *(undefined8 *)(puVar3 + 0x14) = 0;
    *(undefined8 *)(puVar3 + 0x16) = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    puVar3[0x1a] = 0;
  }
  return puVar3;
}

