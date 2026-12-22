/*
 * FUN_180084cb8 at 180084cb8
 * undefined __fastcall FUN_180084cb8(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 180084cb8-180084de1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180084cb8(undefined8 param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  uint uVar2;
  uint local_48;
  undefined1 local_44;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_2 + 0x484);
  if ((iVar1 == -1) || (iVar1 == 0)) {
    uVar2 = 0x36;
    if (*(uint *)(param_2 + 800) == *(uint *)(param_2 + 0x238)) {
      uVar2 = 0x1b;
    }
    FUN_180087900(param_1,param_2,param_3,uVar2 | *(uint *)(param_2 + 0x480),(uint *)(param_2 + 800)
                  ,(uint *)(param_2 + 0x3d0));
  }
  else {
    local_48 = *(uint *)(param_2 + 0x2c4);
    local_44 = (undefined1)((uint)iVar1 >> 0x10);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    FUN_1800ec424(0xe4,*(byte *)(param_2 + 0x324));
    FUN_180087900(param_1,param_2,param_3,*(uint *)(param_2 + 0x480) | 0x37,(uint *)(param_2 + 800),
                  &local_48);
  }
  *(undefined4 *)(param_2 + 0x484) = 0xffffffff;
  return;
}

