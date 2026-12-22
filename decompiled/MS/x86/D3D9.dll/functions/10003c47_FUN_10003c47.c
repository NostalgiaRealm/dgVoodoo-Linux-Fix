/*
 * FUN_10003c47 at 10003c47
 * int __thiscall FUN_10003c47(void * this, uint * param_1, uint param_2, int param_3, undefined4 * param_4)
 * Address ranges: 10003c47-10003db5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10003c47(void *this,uint *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  LPVOID pvVar8;
  int iVar9;
  LPVOID local_18;
  uint local_14;
  undefined4 local_10;
  int *local_c;
  void *local_8;
  
  iVar9 = -0x7789f794;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    if (param_1 < *(uint **)((int)this + 0x4c)) {
      pvVar8 = (LPVOID)0x0;
      local_18 = (LPVOID)0x0;
      local_14 = 0;
      local_10 = 0;
      local_c = &DAT_100e12e8 + *(int *)(*(int *)((int)this + 0x48) + (int)param_1 * 4) * 0x8c;
      local_8 = this;
      if ((((*(byte *)(DAT_100e0a74 + 0x947) & 4) != 0) &&
          (iVar9 = FUN_10002262(param_3), this = local_8, iVar9 == 0x20)) &&
         (cVar2 = FUN_10003502(local_8,param_3), cVar2 != '\0')) {
        param_1 = (uint *)CONCAT13(0x20,param_1._0_3_);
        FUN_10003de0(&local_18,(undefined1 *)((int)&param_1 + 3));
        pvVar8 = local_18;
      }
      if ((((*(byte *)(DAT_100e0a74 + 0x947) & 2) != 0) &&
          (iVar9 = FUN_10002262(param_3), iVar9 == 0x10)) &&
         (cVar2 = FUN_10003502(this,param_3), cVar2 != '\0')) {
        param_1 = (uint *)CONCAT13(0x10,param_1._0_3_);
        FUN_10003de0(&local_18,(undefined1 *)((int)&param_1 + 3));
        pvVar8 = local_18;
      }
      iVar3 = FUN_1002a143();
      puVar1 = param_4;
      iVar9 = -0x7789f794;
      iVar7 = 0x208;
      if ((char)iVar3 != '\0') {
        iVar7 = 0x214;
      }
      local_c = (int *)(iVar7 + (int)local_c);
      param_1 = (uint *)(local_c + 1);
      if (local_14 == 0) {
        iVar9 = (-(uint)(param_2 < *param_1) & 0xfffffffe) + 0x8876086c;
      }
      uVar4 = param_2 / *param_1;
      uVar6 = param_2 % *param_1;
      param_2 = uVar4;
      if (uVar4 < local_14) {
        iVar9 = 0;
        iVar7 = uVar6 * 0x18;
        *param_4 = *(undefined4 *)(iVar7 + *local_c);
        param_4[1] = *(undefined4 *)(iVar7 + 4 + *local_c);
        param_4[2] = *(undefined4 *)(iVar7 + 0x10 + *local_c);
        uVar5 = 0x23;
        if (param_3 != 0x23) {
          uVar5 = FUN_10001ea5(local_8,(uint)*(byte *)((int)pvVar8 + uVar4));
        }
        puVar1[3] = uVar5;
      }
      thunk_FUN_100d0aac(pvVar8);
    }
    else {
      iVar9 = -0x7789f794;
    }
  }
  return iVar9;
}

