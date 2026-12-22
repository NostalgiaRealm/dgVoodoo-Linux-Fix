/*
 * FUN_1000d360 at 1000d360
 * undefined FUN_1000d360(void)
 * Address ranges: 1000d360-1000d45b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1000d360(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_10083e70(0x6c);
  if (param_2 == (undefined4 *)0x0) {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)FUN_1000e240(puVar3);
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
    puVar3[4] = s__dgVoodoo_IniParser__1009f960;
    *(undefined8 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_1009e814;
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

