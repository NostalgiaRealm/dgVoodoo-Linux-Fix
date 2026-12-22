/*
 * FUN_1001f350 at 1001f350
 * undefined FUN_1001f350(void)
 * Address ranges: 1001f350-1001f44b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001f350(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_100894d0(0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
    uVar2 = *(undefined4 *)(param_1 + 0xcc);
    puVar3[2] = param_1;
    puVar3[3] = uVar2;
    puVar3[4] = 0;
    puVar3[5] = uVar1;
    puVar3[6] = param_2;
    puVar3[7] = param_3;
    puVar3[8] = 0xffffffff;
    *(undefined2 *)(puVar3 + 9) = 0;
    *(undefined8 *)(puVar3 + 10) = 0;
    *(undefined8 *)(puVar3 + 0xc) = 0;
    puVar3[0xe] = 0;
    *puVar3 = &PTR_FUN_100a486c;
    puVar3[1] = &PTR_FUN_100a47bc;
    uVar4 = FUN_1001f570(puVar3 + 1);
    if ((uVar4 & 1) == 0) {
      FUN_10034470(puVar3);
      FUN_10089570(puVar3,0x3c);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}

