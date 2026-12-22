/*
 * FUN_10006c35 at 10006c35
 * undefined __thiscall FUN_10006c35(void * this, int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, undefined4 * param_8, int param_9, int param_10)
 * Address ranges: 10006c35-10006d7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10006c35(void *this,int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,undefined4 *param_8,int param_9,int param_10)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    uVar7 = param_2 & 0xfffffff8;
    if ((((param_1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) && (param_9 <= param_10)) &&
        (-1 < param_9)) &&
       ((cVar3 = FUN_1000420a(param_3,param_4,param_5,param_6), cVar3 != '\0' &&
        (bVar4 = FUN_100041f1((byte)param_3,param_7), bVar4)))) {
      for (; param_3 < param_4; param_4 = param_4 + -1) {
        iVar5 = FUN_1000423b(param_7,param_4,param_4,param_5,param_6);
        uVar7 = uVar7 + iVar5;
      }
      uVar2 = *(uint *)(param_1 * 0x4e8 + 800 + *(int *)((int)this + 0xc));
      if (uVar7 < uVar2) {
        if (param_6 < 0x11) {
          param_6 = (uint)(byte)(&DAT_10054600)[param_6];
        }
        else {
          param_6 = 0;
        }
        uVar6 = FUN_100041c9(param_3,param_5);
        iVar5 = (uVar6 >> 0x10) * param_6;
        uVar6 = ((param_10 - param_9) + 1) * iVar5;
        if (uVar2 < uVar6 + uVar7) {
          uVar6 = uVar2 - uVar7;
        }
        iVar5 = iVar5 * param_9 + uVar7 +
                *(int *)(*(int *)((int)this + 0xc) + 0x31c + param_1 * 0x4e8);
        puVar8 = (undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x318) + iVar5);
        FUN_100537e0(puVar8,param_8,uVar6);
        (**(code **)(**(int **)((int)this + 0xc) + 0x148))(puVar8,iVar5,uVar6);
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

