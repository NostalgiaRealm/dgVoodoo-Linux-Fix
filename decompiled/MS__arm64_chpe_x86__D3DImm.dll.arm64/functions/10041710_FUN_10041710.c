/*
 * FUN_10041710 at 10041710
 * undefined FUN_10041710(void)
 * Address ranges: 10041710-10041967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10041710(undefined8 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      bVar3 = *(byte *)(uVar4 + param_2 + 0x9c);
      puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
      uVar4 = uVar4 + 1;
      iVar2 = param_2 + (uint)bVar3 * 8;
      puVar1[2] = *(undefined4 *)(&DAT_100a61b0 + (uint)*(byte *)(iVar2 + 0x18) * 4);
      *puVar1 = (&PTR_s_POSITION_100a6170)[bVar3];
      puVar1[1] = (uint)*(byte *)(bVar3 + 0x100a6160);
      puVar1[3] = (int)*(char *)(iVar2 + 0x14);
      puVar1[4] = (uint)*(byte *)(iVar2 + 0x17) << 2;
      *(undefined8 *)(puVar1 + 5) = 0;
    } while (uVar4 < *(uint *)(param_2 + 8));
  }
  uVar5 = 7;
  do {
    if (*(char *)(param_2 + uVar5 * 8 + 0x14) == -1) {
      puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
      uVar4 = uVar4 + 1;
      *puVar1 = (&PTR_s_POSITION_100a6170)[uVar5];
      puVar1[1] = (uint)*(byte *)(uVar5 + 0x100a6160);
      *(undefined8 *)(puVar1 + 2) = 0x29;
      *(undefined8 *)(puVar1 + 4) = 0;
      puVar1[6] = 0;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xf);
  if (*(char *)(param_2 + 0x3c) == -1) {
    puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
    uVar4 = uVar4 + 1;
    *puVar1 = PTR_s_COLOR_100a6184;
    *(undefined8 *)(puVar1 + 1) = 0x5700000000;
    *(undefined8 *)(puVar1 + 3) = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
  }
  if (*(char *)(param_2 + 0x44) == -1) {
    puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
    uVar4 = uVar4 + 1;
    *puVar1 = PTR_s_COLOR_100a6188;
    *(undefined8 *)(puVar1 + 1) = 0x5700000001;
    *(undefined8 *)(puVar1 + 3) = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
  }
  if (*(int *)(param_2 + 4) != 0) {
    if (*(char *)(param_2 + 0x2c) == -1) {
      puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
      uVar4 = uVar4 + 1;
      *puVar1 = PTR_s_TEXCOORD_100a617c;
      *(undefined8 *)(puVar1 + 1) = 0x600000008;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
    }
    if (*(char *)(param_2 + 0x1c) == -1) {
      puVar1 = (undefined4 *)(param_3 + uVar4 * 0x1c);
      uVar4 = uVar4 + 1;
      *puVar1 = PTR_s_TEXCOORD_100a6174;
      *(undefined8 *)(puVar1 + 1) = 0x600000009;
      *(undefined8 *)(puVar1 + 3) = 0;
      *(undefined8 *)(puVar1 + 5) = 0;
    }
  }
  return uVar4;
}

