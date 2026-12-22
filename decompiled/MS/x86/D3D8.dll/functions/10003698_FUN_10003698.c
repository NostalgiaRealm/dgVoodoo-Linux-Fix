/*
 * FUN_10003698 at 10003698
 * undefined4 __thiscall FUN_10003698(void * this, uint param_1, uint param_2, undefined4 param_3, undefined4 * param_4)
 * Address ranges: 10003698-10003791
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10003698(void *this,uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  LPVOID local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  undefined4 local_8;
  
  puVar1 = param_4;
  local_8 = 0x8876086c;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    if (param_1 < *(uint *)((int)this + 0x4c)) {
      local_18 = (LPVOID)0x0;
      iVar6 = *(int *)(*(int *)((int)this + 0x48) + param_1 * 4);
      local_14 = 0;
      local_10 = 0;
      local_c = this;
      if ((*(byte *)(DAT_100bc2b4 + 0x947) & 4) != 0) {
        param_1 = CONCAT13(0x20,(undefined3)param_1);
        FUN_10003792(&local_18,(undefined1 *)((int)&param_1 + 3));
      }
      if ((*(byte *)(DAT_100bc2b4 + 0x947) & 2) != 0) {
        param_1 = CONCAT13(0x10,(undefined3)param_1);
        FUN_10003792(&local_18,(undefined1 *)((int)&param_1 + 3));
      }
      pvVar2 = local_18;
      iVar3 = FUN_100228d5();
      iVar5 = 0x208;
      if ((char)iVar3 != '\0') {
        iVar5 = 0x214;
      }
      piVar7 = (int *)((int)&DAT_100bc720 + iVar5 + iVar6 * 0x230);
      param_1 = param_2 / (uint)piVar7[1];
      if (param_1 < local_14) {
        iVar6 = (param_2 % (uint)piVar7[1]) * 0x18;
        local_8 = 0;
        *puVar1 = *(undefined4 *)(iVar6 + *piVar7);
        puVar1[1] = *(undefined4 *)(iVar6 + 4 + *piVar7);
        puVar1[2] = *(undefined4 *)(iVar6 + 0x10 + *piVar7);
        uVar4 = FUN_10001fb4(local_c,(uint)*(byte *)((int)pvVar2 + param_1));
        puVar1[3] = uVar4;
      }
      thunk_FUN_100ae36c(pvVar2);
    }
  }
  return local_8;
}

