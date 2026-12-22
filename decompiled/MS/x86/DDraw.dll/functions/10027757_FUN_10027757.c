/*
 * FUN_10027757 at 10027757
 * undefined4 __thiscall FUN_10027757(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5)
 * Address ranges: 10027757-100278e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10027757(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar2 = *(undefined4 **)(param_5 + 4);
  uVar8 = 1;
  if ((puVar2[0x1b] & 0x200) != 0) {
    uVar10 = *(uint *)(param_5 + 0x14);
    uVar1 = *(undefined1 *)(param_5 + 0x20);
    uVar3 = *(undefined4 *)(param_5 + 0x1c);
    uVar9 = uVar8;
    do {
      puVar2[0x1b] = *(uint *)(&UNK_10064b44 + uVar9 * 4) & uVar10 | puVar2[0x1b] & 0xfffe03ff;
      iVar7 = *(int *)((int)this + 0x124);
      *(int *)((int)this + 0x124) = iVar7 + 1;
      puVar6 = FUN_100221ad(param_1,param_2,(undefined4 *)0x0,*(undefined4 *)((int)this + 0x118),
                            (int)this,*(undefined4 *)(*(int *)(param_3 + 4) + 0x50),
                            (undefined2 *)(&DAT_1006c42c + *(int *)((int)this + 0x11c) * 0x230),
                            puVar2,uVar3,0,uVar9,iVar7,uVar1,
                            *(byte *)(*(int *)(param_3 + 4) + 200) & 1);
      *(undefined4 **)(param_3 + 0x11c + uVar9 * 4) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
LAB_100278ab:
        uVar10 = 1;
        uVar8 = 0;
        do {
          piVar4 = *(int **)(param_3 + 0x130 + uVar10 * 4);
          param_5 = 0;
          if (piVar4 != (int *)0x0) {
            param_5 = (**(code **)(*piVar4 + 8))(piVar4);
            *(undefined4 *)(param_3 + 0x130 + uVar10 * 4) = 0;
            *(undefined4 *)(param_3 + 0x11c + uVar10 * 4) = 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 6);
        break;
      }
      puVar6[0x43] = param_3;
      cVar5 = FUN_10029e7f(*(void **)(param_3 + 0x11c + uVar9 * 4),param_4);
      if (cVar5 == '\0') {
LAB_1002787e:
        puVar2 = *(undefined4 **)(param_3 + 0x11c + uVar9 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_10029b5e(puVar2);
          FUN_10061061(puVar2);
        }
        *(undefined4 *)(param_3 + 0x11c + uVar9 * 4) = 0;
        goto LAB_100278ab;
      }
      iVar7 = (**(code **)(**(int **)(param_3 + 0x11c + uVar9 * 4) + 0x34))
                        (param_4,param_3 + 0x130 + uVar9 * 4,0);
      if (iVar7 != 0) {
        FUN_10029eb2(*(void **)(param_3 + 0x11c + uVar9 * 4));
        goto LAB_1002787e;
      }
      param_5 = 0;
      if ((puVar2[0x1b] & 0x200) != 0) {
        param_5 = puVar2[6] + -1;
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + param_5;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 6);
  }
  return CONCAT31((int3)((uint)param_5 >> 8),(char)uVar8);
}

