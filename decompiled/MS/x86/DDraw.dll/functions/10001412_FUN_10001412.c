/*
 * FUN_10001412 at 10001412
 * undefined4 __fastcall FUN_10001412(uint param_1)
 * Address ranges: 10001412-10001567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10001412(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  void *this;
  
  uVar1 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),param_1,(byte *)"GetDC",1,param_1);
  *(uint *)(param_1 + 0x14) = uVar1;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX,(byte *)"GetDCEx",3,
                         param_1);
    *(uint *)(param_1 + 0x18) = uVar2;
    if (uVar2 != 0) {
      uVar2 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX_00,
                           (byte *)"GetWindowDC",1,param_1);
      *(uint *)(param_1 + 0x1c) = uVar2;
      if (uVar2 != 0) {
        uVar2 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX_01,
                             (byte *)"ReleaseDC",2,param_1);
        *(uint *)(param_1 + 0x20) = uVar2;
        if (uVar2 != 0) {
          uVar2 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX_02,
                               (byte *)"BeginPaint",2,param_1);
          *(uint *)(param_1 + 0x24) = uVar2;
          if (uVar2 != 0) {
            uVar2 = FUN_1005d961((void *)(*(int *)(param_1 + 4) + 0x60),extraout_ECX_03,
                                 (byte *)"EndPaint",2,param_1);
            this = (void *)(*(int *)(param_1 + 4) + 0x60);
            *(uint *)(param_1 + 0x28) = uVar2;
            if (uVar2 != 0) {
              iVar3 = FUN_1005dcbc(this,*(int *)(param_1 + 0x14));
              *(int *)(param_1 + 0x38) = iVar3;
              iVar3 = FUN_1005dcbc(this,*(int *)(param_1 + 0x18));
              *(int *)(param_1 + 0x3c) = iVar3;
              iVar3 = FUN_1005dcbc(this,*(int *)(param_1 + 0x1c));
              *(int *)(param_1 + 0x40) = iVar3;
              iVar3 = FUN_1005dcbc(this,*(int *)(param_1 + 0x20));
              *(int *)(param_1 + 0x44) = iVar3;
              iVar3 = FUN_1005dcbc(this,*(int *)(param_1 + 0x24));
              *(int *)(param_1 + 0x48) = iVar3;
              iVar3 = FUN_1005dcbc(this,uVar2);
              *(int *)(param_1 + 0x4c) = iVar3;
              return CONCAT31((int3)((uint)iVar3 >> 8),1);
            }
            FUN_1005dba2(this,*(int *)(param_1 + 0x24),param_1);
          }
          FUN_1005dba2((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x20),param_1);
        }
        FUN_1005dba2((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x1c),param_1);
      }
      FUN_1005dba2((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x18),param_1);
    }
    uVar2 = FUN_1005dba2((void *)(*(int *)(param_1 + 4) + 0x60),*(int *)(param_1 + 0x14),param_1);
  }
  return uVar2 & 0xffffff00;
}

