/*
 * FUN_10028a0f at 10028a0f
 * uint * __stdcall FUN_10028a0f(uint * param_1, uint * param_2)
 * Address ranges: 10028a0f-10028b1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10028a0f(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  
  FUN_100736fa((int *)param_1);
  uVar6 = 0;
  iVar4 = 1;
  uVar1 = *param_2;
  *param_1 = uVar1;
  param_1[4] = 1;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 5) = 0x400;
  *(undefined2 *)((int)param_1 + 0x17) = 0x300;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 0x85) = 0;
  uVar2 = 4;
  *(undefined1 *)((int)param_1 + 0x16) = 0x10;
  param_1[3] = 0x10;
  if ((uVar1 & 2) != 0) {
    iVar4 = 2;
    param_1[0xf] = 0x4040400;
    *(undefined2 *)(param_1 + 0x10) = 4;
    *(undefined1 *)((int)param_1 + 0x215) = 5;
    uVar2 = 5;
    param_1[2] = 2;
    param_1[3] = 0x14;
  }
  if ((uVar1 & 4) != 0) {
    *(undefined1 *)((int)param_1 + 0x46) = 4;
    *(undefined1 *)((int)param_1 + 0x47) = uVar2;
    *(undefined2 *)(param_1 + 0x11) = 0x400;
    *(undefined2 *)(param_1 + 0x12) = 4;
    *(undefined1 *)((int)param_1 + iVar4 + 0x214) = 6;
    param_1[2] = param_1[2] + 1;
    param_1[3] = param_1[3] + (uint)*(byte *)((int)param_1 + 0x46);
  }
  do {
    bVar3 = (byte)uVar6;
    if ((uVar1 & 8 << (bVar3 & 0x1f)) != 0) {
      *(undefined1 *)(param_1 + uVar6 * 2 + 0x13) = 0;
      iVar4 = (uVar1 >> (bVar3 * '\x02' + 0x12 & 0x1f) & 3) + 1;
      cVar5 = (char)iVar4;
      *(char *)((int)param_1 + uVar6 * 8 + 0x4d) = cVar5;
      *(char *)((int)param_1 + uVar6 * 8 + 0x4e) = cVar5 << 2;
      *(char *)((int)param_1 + uVar6 * 8 + 0x4f) = (char)(param_1[3] >> 2);
      *(undefined1 *)(param_1 + uVar6 * 2 + 0x14) = (&stack0xffffffe8)[iVar4 * 4];
      *(undefined1 *)((int)param_1 + uVar6 * 8 + 0x51) = 0;
      *(byte *)((int)param_1 + param_1[2] + 0x214) = bVar3 + 7;
      param_1[2] = param_1[2] + 1;
      param_1[3] = param_1[3] + (uint)*(byte *)((int)param_1 + uVar6 * 8 + 0x4e);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  return param_1;
}

