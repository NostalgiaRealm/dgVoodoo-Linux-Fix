/*
 * FUN_100294f0 at 100294f0
 * undefined4 __fastcall FUN_100294f0(uint param_1)
 * Address ranges: 100294f0-10029596
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100294f0(uint param_1)

{
  void *this;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  uVar1 = FUN_100cea8e((void *)(*(int *)(param_1 + 4) + 0x60),param_1,(byte *)"SetCursor",1,param_1)
  ;
  *(uint *)(param_1 + 0x2c) = uVar1;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = FUN_100cea8e((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX,
                         (byte *)"DefWindowProcA",4,param_1);
    *(uint *)(param_1 + 0x30) = uVar2;
    if (uVar2 != 0) {
      uVar2 = FUN_100cea8e((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX_00,
                           (byte *)"DefWindowProcW",4,param_1);
      *(uint *)(param_1 + 0x34) = uVar2;
      if (uVar2 != 0) {
        this = (void *)(*(int *)(param_1 + 4) + 0x60);
        iVar3 = FUN_100cede9(this,*(int *)(param_1 + 0x2c));
        *(int *)(param_1 + 0x50) = iVar3;
        iVar3 = FUN_100cede9(this,*(int *)(param_1 + 0x30));
        *(int *)(param_1 + 0x54) = iVar3;
        iVar3 = FUN_100cede9(this,uVar2);
        *(int *)(param_1 + 0x58) = iVar3;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      FUN_100ceccf((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x30),param_1);
    }
    uVar2 = FUN_100ceccf((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x2c),param_1);
  }
  return uVar2 & 0xffffff00;
}

