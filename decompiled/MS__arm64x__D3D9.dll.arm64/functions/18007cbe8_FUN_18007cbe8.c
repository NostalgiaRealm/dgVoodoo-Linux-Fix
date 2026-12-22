/*
 * FUN_18007cbe8 at 18007cbe8
 * undefined FUN_18007cbe8(void)
 * Address ranges: 18007cbe8-18007cc8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007cbe8(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  byte bVar1;
  undefined4 local_60;
  undefined1 local_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [48];
  
  bVar1 = *(byte *)(*(longlong *)(param_2 + 0x10) + 0x441);
  if ((bVar1 & 0xc) != 0xc) {
    func_0x00018018c748(param_1,param_2,*(undefined4 *)(param_2 + 0x1fc),~bVar1 & 0xc,auStack_40);
    local_60 = *(undefined4 *)(param_2 + 0xbc);
    local_5c = 0xe4;
    local_50 = 0;
    uStack_48 = 0x3f80000000000000;
    param_1 = FUN_1800f14a0(param_2 + 0x20,param_3,0x36,auStack_40,&local_60,0);
  }
  FUN_18007c988(param_1,param_2,param_3,*(undefined4 *)(param_2 + 0x1fc));
  if ((*(uint *)(param_2 + 0x1fc) & 0x3f00) == 0) {
    func_0x00018020c028(param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x1fc) = 0;
  }
  return;
}

