/*
 * FUN_10003ba1 at 10003ba1
 * int __thiscall FUN_10003ba1(void * this, uint param_1, int param_2)
 * Address ranges: 10003ba1-10003c46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10003ba1(void *this,uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_ECX;
  int iVar7;
  
  if (param_1 < *(uint *)((int)this + 0x4c)) {
    iVar4 = FUN_1002a143();
    iVar7 = 0;
    iVar1 = *(int *)(*(int *)((int)this + 0x48) + extraout_ECX * 4);
    uVar2 = *(uint *)(DAT_100e0a74 + 0x947);
    if ((uVar2 & 2) != 0) {
      iVar7 = FUN_10002262(param_2);
      if ((iVar7 == 0x10) && (cVar3 = FUN_10003502(this,param_2), cVar3 != '\0')) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
    }
    if ((((uVar2 & 4) != 0) && (iVar5 = FUN_10002262(param_2), iVar5 == 0x20)) &&
       (cVar3 = FUN_10003502(this,param_2), cVar3 != '\0')) {
      iVar7 = iVar7 + 1;
    }
    puVar6 = &DAT_100e1500;
    if ((char)iVar4 == '\0') {
      puVar6 = &DAT_100e14f4;
    }
    iVar7 = *(int *)(puVar6 + iVar1 * 0x230) * iVar7;
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}

