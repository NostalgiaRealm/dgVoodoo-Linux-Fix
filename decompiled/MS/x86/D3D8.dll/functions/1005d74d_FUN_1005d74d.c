/*
 * FUN_1005d74d at 1005d74d
 * undefined __stdcall FUN_1005d74d(int param_1, int * param_2)
 * Address ranges: 1005d74d-1005d7eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d74d(int param_1,int *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint local_60 [12];
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = (uint *)(param_1 + 0x1e8);
  bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x441);
  if ((bVar2 & 0xc) != 0xc) {
    FUN_1005b901(param_1,*puVar1,~bVar2 & 0xc,local_60);
    local_30 = *(undefined4 *)(param_1 + 0xac);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_2c = 0xe4;
    local_14 = 0x3f800000;
    FUN_100a225a((int *)(param_1 + 0x18),param_2,0x36);
  }
  FUN_1005d579(param_1,param_2,*puVar1);
  FUN_1005b5cd(param_1,puVar1);
  return;
}

