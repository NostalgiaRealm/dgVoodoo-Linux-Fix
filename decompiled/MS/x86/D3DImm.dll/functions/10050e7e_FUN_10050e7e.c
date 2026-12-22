/*
 * FUN_10050e7e at 10050e7e
 * undefined4 * __fastcall FUN_10050e7e(undefined4 * param_1)
 * Address ranges: 10050e7e-10050f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10050e7e(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  
  param_1[0x352] = 0;
  param_1[0x354] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 1;
  param_1[7] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x30e] = 0;
  param_1[0x30f] = 0;
  param_1[0x310] = 0;
  param_1[0x311] = 0;
  param_1[0x312] = 1;
  param_1[0x34e] = 0;
  param_1[0x34f] = 0;
  param_1[0x350] = 0;
  param_1[0x351] = 0;
  param_1[0x353] = 0;
  param_1[0x355] = 0;
  *(undefined1 *)(param_1 + 0x356) = 0;
  *(undefined1 *)((int)param_1 + 0xd59) = 1;
  *(undefined2 *)((int)param_1 + 0xd5a) = 0;
  *(undefined2 *)((int)param_1 + 0xd5d) = 0;
  param_1[0x358] = 0;
  SetRectEmpty((LPRECT)(param_1 + 0x34a));
  uVar2 = 0;
  iVar3 = 0;
  do {
    dVar5 = (double)(int)uVar2;
    iVar1 = (int)uVar2 >> 0x1f;
    uVar2 = uVar2 + 1;
    fVar4 = (float)(dVar5 + (double)(&DAT_100611e0)[-iVar1]) / 255.0;
    *(float *)((int)param_1 + iVar3 + 0x40) = fVar4;
    *(float *)((int)param_1 + iVar3 + 0x3c) = fVar4;
    *(float *)((int)param_1 + iVar3 + 0x38) = fVar4;
    iVar3 = iVar3 + 0xc;
  } while (uVar2 < 0x100);
  return param_1;
}

