/*
 * FUN_100d3010 at 100d3010
 * undefined FUN_100d3010(void)
 * Address ranges: 100d3010-100d30a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d3010(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_20 [4];
  
  local_20[0] = param_2;
  piVar4 = (int *)FUN_1000f640(param_1 + -0x4d5c,local_20);
  if (piVar4 == (int *)0x0) {
    param_1 = param_1 + -0x4d4c;
  }
  else {
    param_1 = *piVar4;
  }
  uVar5 = 0;
  do {
    iVar1 = uVar5 * 4;
    puVar2 = (undefined1 *)(param_3 + uVar5 * 4);
    uVar5 = uVar5 + 1;
    uVar3 = *(undefined4 *)(param_1 + iVar1);
    *puVar2 = (char)((uint)uVar3 >> 0x10);
    puVar2[1] = (char)((uint)uVar3 >> 8);
    puVar2[2] = (char)uVar3;
    puVar2[3] = (char)((uint)uVar3 >> 0x18);
  } while (uVar5 < 0x100);
  return 0;
}

