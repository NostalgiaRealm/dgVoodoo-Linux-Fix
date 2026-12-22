/*
 * FUN_1003ceaf at 1003ceaf
 * undefined __thiscall FUN_1003ceaf(void * this, undefined4 * param_1)
 * Address ranges: 1003ceaf-1003cf45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ceaf(void *this,undefined4 *param_1)

{
  FUN_1005cdfc(param_1 + 1,0,200);
  *param_1 = 0xcc;
  FUN_1003cd44((int)this,(int)param_1);
  FUN_1003ce4e((int)this,(int)param_1);
  param_1[0xd] = param_1[0xd] & 0x3ffff;
  param_1[0x1b] = param_1[0x1b] & 0x3ffff;
  param_1[3] = param_1[3] & 0x1fff;
  param_1[0x15] = param_1[0x15] & 0xff;
  param_1[0x23] = param_1[0x23] & 0xff;
  param_1[0x16] = param_1[0x16] & 0x1f;
  param_1[0x24] = param_1[0x24] & 0x1f;
  param_1[0x28] = param_1[0x28] & 0xfffffeff;
  *(ulonglong *)(param_1 + 0x13) = *(ulonglong *)(param_1 + 0x13) & 0x3f0000003f;
  *(ulonglong *)(param_1 + 0x21) = *(ulonglong *)(param_1 + 0x21) & 0x3f0000003f;
  return;
}

