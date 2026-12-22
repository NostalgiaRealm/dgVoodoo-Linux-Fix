/*
 * FUN_100068e1 at 100068e1
 * undefined __thiscall FUN_100068e1(void * this, int param_1, undefined4 * param_2, uint param_3, int param_4, int param_5, int param_6, uint param_7, undefined4 * param_8)
 * Address ranges: 100068e1-10006a80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100068e1(void *this,int param_1,undefined4 *param_2,uint param_3,int param_4,int param_5,
            int param_6,uint param_7,undefined4 *param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    uVar8 = (uint)param_2 & 0xfffffff8;
    if ((((param_1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) &&
         (uVar8 < *(uint *)(*(int *)((int)this + 0x1c) + 0x793))) &&
        (cVar4 = FUN_1000420a(param_4,param_5,param_6,param_7), cVar4 != '\0')) &&
       (uVar6 = FUN_1000423b(param_3,param_4,param_5,param_6,param_7), uVar6 != 0)) {
      if (param_3 == 3) {
        iVar2 = *(int *)((int)this + 0xc);
        uVar3 = *(uint *)(param_1 * 0x4e8 + 800 + iVar2);
        if (uVar3 < uVar6 + uVar8) {
          uVar6 = uVar3 - uVar8;
        }
        puVar7 = (undefined4 *)
                 (*(int *)(param_1 * 0x4e8 + 0x31c + iVar2) + *(int *)(iVar2 + 0x318) + uVar8);
        FUN_100537e0(puVar7,param_8,uVar6);
        (**(code **)(**(int **)((int)this + 0xc) + 0x148))
                  (puVar7,(*(int **)((int)this + 0xc))[param_1 * 0x13a + 199] + uVar8,uVar6);
      }
      else {
        param_2 = param_8;
        for (; param_4 <= param_5; param_5 = param_5 + -1) {
          uVar6 = FUN_1000423b(3,param_5,param_5,param_6,param_7);
          bVar5 = FUN_100041f1((byte)param_5,param_3);
          if (bVar5) {
            iVar2 = *(int *)((int)this + 0xc);
            uVar3 = *(uint *)(param_1 * 0x4e8 + 800 + iVar2);
            if (uVar3 < uVar6 + uVar8) {
              uVar6 = uVar3 - uVar8;
            }
            puVar7 = (undefined4 *)
                     (*(int *)(param_1 * 0x4e8 + 0x31c + iVar2) + *(int *)(iVar2 + 0x318) + uVar8);
            FUN_100537e0(puVar7,param_2,uVar6);
            (**(code **)(**(int **)((int)this + 0xc) + 0x148))
                      (puVar7,(*(int **)((int)this + 0xc))[param_1 * 0x13a + 199] + uVar8,uVar6);
            uVar8 = uVar8 + uVar6;
          }
          param_2 = (undefined4 *)((int)param_2 + uVar6);
        }
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

