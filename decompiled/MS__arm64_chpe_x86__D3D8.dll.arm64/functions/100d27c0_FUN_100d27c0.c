/*
 * FUN_100d27c0 at 100d27c0
 * undefined FUN_100d27c0(void)
 * Address ranges: 100d27c0-100d298f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d27c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 local_40;
  undefined1 auStack_3c [12];
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar4 = 0x8876086c;
  local_40 = param_2;
  if ((param_3 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_10013ab8(param_1 + -0x5798,&local_40), puVar2 != (undefined4 *)0x0)
     ) {
    FUN_101409f0(auStack_3c);
    uVar4 = 0;
    *param_3 = *puVar2;
    uVar5 = *(undefined8 *)(puVar2 + 1);
    *(undefined8 *)(param_3 + 3) = *(undefined8 *)(puVar2 + 3);
    *(undefined8 *)(param_3 + 1) = uVar5;
    uVar5 = *(undefined8 *)(puVar2 + 5);
    *(undefined8 *)(param_3 + 7) = *(undefined8 *)(puVar2 + 7);
    *(undefined8 *)(param_3 + 5) = uVar5;
    uVar5 = *(undefined8 *)(puVar2 + 9);
    *(undefined8 *)(param_3 + 0xb) = *(undefined8 *)(puVar2 + 0xb);
    *(undefined8 *)(param_3 + 9) = uVar5;
    *(undefined8 *)(param_3 + 0xd) = *(undefined8 *)(puVar2 + 0xd);
    param_3[0xf] = puVar2[0xf];
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
    param_3[0x12] = puVar2[0x12];
    param_3[0x13] = puVar2[0x13];
    param_3[0x14] = puVar2[0x14];
    param_3[0x15] = puVar2[0x15];
    param_3[0x16] = puVar2[0x16];
    param_3[0x17] = puVar2[0x17];
    param_3[0x18] = puVar2[0x18];
    param_3[0x19] = puVar2[0x19];
    FUN_10140940(auStack_3c);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar4;
}

