/*
 * FUN_1007cc29 at 1007cc29
 * undefined4 __stdcall FUN_1007cc29(int param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 1007cc29-1007cd0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007cc29(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  char local_c1;
  uint local_c0;
  void *local_bc;
  undefined4 local_b8 [45];
  
  uVar2 = 0x8876086c;
  if ((param_5 != 0) && ((param_6 == 0 || (param_6 == 1)))) {
    local_bc = (void *)(param_5 + -0x68);
    FUN_100038a1(&local_c1,(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    local_c0 = *(uint *)((int)local_bc + 0x38);
    if (local_c0 != 0) {
      FUN_1007d07b((void *)(param_1 + -0x4eb0),local_b8,&local_c0);
      iVar1 = 0;
      if ((*(uint *)(param_1 + 0x60) & 1) != 0) {
        local_c0 = *(uint *)(param_1 + 0x60);
        iVar1 = FUN_10080fc4((void *)(param_1 + 0x2c),&local_c0);
      }
      uVar2 = FUN_10004de6((void *)(param_1 + -0x58e0),param_2,param_3,param_4,local_bc,
                           param_1 + -0x4920,param_1 - 0x589c,(int)local_b8,param_6,iVar1,iVar1,
                           *(int *)(*(int *)(param_1 + -0x4e14) + 0x20) == 0x78);
    }
    FUN_100038ea(&local_c1);
  }
  return uVar2;
}

