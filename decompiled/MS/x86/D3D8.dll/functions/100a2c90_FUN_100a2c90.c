/*
 * FUN_100a2c90 at 100a2c90
 * undefined4 __thiscall FUN_100a2c90(void * this, int param_1)
 * Address ranges: 100a2c90-100a2e34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100a2c90(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x1700 + 0x6c0 + (int)this;
  iVar2 = FUN_100a2e85(this,param_1);
  *(int *)(iVar5 + 0x10) = iVar2;
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_100a2f50(this,param_1);
    *(int *)(iVar5 + 0x80) = iVar2;
    if (iVar2 != 0) {
      bVar1 = FUN_1009c436(*(HMODULE *)((int)this + 0x298),2,0x100bafe8,iVar5 + 0x119c);
      if (bVar1) {
        bVar1 = FUN_1009c436(*(HMODULE *)((int)this + 0x298),0x2b,0x100baff0,iVar5 + 0x10f0);
        if (bVar1) {
          bVar1 = FUN_1009c436(*(HMODULE *)((int)this + 0x298),4,0x100bb048,iVar5 + 0x10e0);
          if (bVar1) {
            puVar3 = (undefined4 *)FUN_100ae355(8);
            *(undefined4 **)(iVar5 + 0x11a8) = puVar3;
            *(undefined4 **)(iVar5 + 0x11a4) = puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = &PTR_s_POSITION_100bc0ac;
              iVar2 = (int)this + 0x520;
              *(undefined4 *)(*(int *)(iVar5 + 0x11a4) + 4) = 1;
              if (this == (void *)0x0) {
                iVar2 = 0;
              }
              puVar3 = FUN_1009dd85(iVar2,param_1,iVar5 + 0x1350,0x1040,0);
              *(undefined4 **)(iVar5 + 0xc) = puVar3;
              if (puVar3 != (undefined4 *)0x0) {
                puVar3 = FUN_1009dd85(iVar2,param_1,iVar5 + 0x13b0,0x200,
                                      -(uint)(this != (void *)0x0) & (int)this + 0x508U);
                *(undefined4 **)(iVar5 + 8) = puVar3;
                if (puVar3 != (undefined4 *)0x0) {
                  return CONCAT31((int3)((uint)puVar3 >> 8),1);
                }
                if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
                  FUN_10031ad0(*(void **)(iVar5 + 0xc),1);
                }
                *(undefined4 *)(iVar5 + 0xc) = 0;
              }
              FUN_100a301a(iVar5);
            }
            FUN_1009c4e4(4,iVar5 + 0x10e0);
          }
          FUN_1009c4e4(0x2b,iVar5 + 0x10f0);
        }
        FUN_1009c4e4(2,iVar5 + 0x119c);
      }
      (**(code **)(**(int **)(iVar5 + 0x80) + 8))(*(int **)(iVar5 + 0x80));
      *(undefined4 *)(iVar5 + 0x80) = 0;
    }
    uVar4 = (**(code **)(**(int **)(iVar5 + 0x10) + 8))(*(int **)(iVar5 + 0x10));
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
  return uVar4 & 0xffffff00;
}

