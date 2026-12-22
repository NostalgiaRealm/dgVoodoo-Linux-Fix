/*
 * FUN_180087158 at 180087158
 * undefined __fastcall FUN_180087158(uint * param_1, longlong param_2, longlong * param_3)
 * Address ranges: 180087158-180087231
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180087158(uint *param_1,longlong param_2,longlong *param_3)

{
  byte bVar1;
  uint local_38 [12];
  
  bVar1 = *(byte *)(*(longlong *)(param_2 + 0x10) + 0x441);
  if ((bVar1 & 0xc) != 0xc) {
    FUN_180084748(param_1,param_2,*(uint *)(param_2 + 0x1fc),~bVar1 & 0xc,local_38);
    param_1 = (uint *)(param_2 + 0x20);
    FUN_1800ebf34(param_1,param_3,0x36,local_38);
  }
  FUN_180086eb4(param_1,param_2,param_3,*(uint *)(param_2 + 0x1fc));
  if ((*(uint *)(param_2 + 0x1fc) & 0x3f00) == 0) {
    FUN_1800eab60(param_2 + 0x20,*(uint *)(param_2 + 0x1fc));
    *(undefined4 *)(param_2 + 0x1fc) = 0;
  }
  return;
}

