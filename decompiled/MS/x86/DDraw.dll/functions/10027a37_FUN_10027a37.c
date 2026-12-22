/*
 * FUN_10027a37 at 10027a37
 * undefined4 __thiscall FUN_10027a37(void * this, int * param_1)
 * Address ranges: 10027a37-10027be5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10027a37(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  
  uVar5 = 0x80070057;
  iVar1 = param_1[1];
  uVar3 = *(uint *)(iVar1 + 4);
  if ((uVar3 & 0x20026) == 6) {
    uVar2 = *(uint *)(iVar1 + 0x68);
    uVar5 = 0x88760064;
    if ((((uVar2 & 0x4000020) == 0) &&
        (((uVar2 & 0x200800) != 0x200000 ||
         (((uVar2 & 0x24) != 0 &&
          ((*(uint *)(&DAT_1006a4d0 + *(int *)((int)this + 0x11c) * 0xa4) & 0x200000) != 0)))))) &&
       (((uVar2 & 4) == 0 || ((char)param_1[6] != '\0')))) {
      local_8 = *(uint *)(iVar1 + 0xc);
      uVar5 = 0x80070057;
      if (local_8 == 0) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar4 = *param_1;
          local_8 = *(uint *)(iVar4 + 0xc);
          *(uint *)(iVar1 + 0xc) = local_8;
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
        }
        if (local_8 == 0) {
          return 0x80070057;
        }
      }
      if ((((*(int *)(iVar1 + 8) != 0) && (local_8 < 0x4001)) && (*(uint *)(iVar1 + 8) < 0x4001)) &&
         ((uVar3 & 0x20000) == 0)) {
        if ((uVar3 & 0x1000) == 0) {
          *(uint *)(iVar1 + 4) = uVar3 | 0x1000;
          puVar6 = (undefined4 *)(&DAT_1006a4b0 + *(int *)((int)this + 0x11c) * 0xa4);
          puVar7 = (undefined4 *)(iVar1 + 0x48);
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        uVar3 = 0;
        if ((*(byte *)(iVar1 + 0x4c) & 0x40) != 0) {
          uVar3 = *(int *)(iVar1 + 0x54) * local_8 >> 3;
        }
        iVar4 = param_1[4];
        if ((iVar4 == 0) ||
           (((iVar4 == 0x808 || (iVar4 == 8)) &&
            ((param_1[3] == 0 ||
             ((iVar4 == 8 && ((uVar3 == *(uint *)(iVar1 + 0x10) || (*(int *)(iVar1 + 0x10) == 0)))))
             ))))) {
          *(undefined4 *)(iVar1 + 0x48) = 0x20;
          uVar3 = FUN_100317dd(this,iVar1);
          param_1[7] = uVar3;
          if (uVar3 == 0xffffffff) {
            iVar4 = FUN_10031a0e(iVar1);
            if (iVar4 == -1) {
              return 0x88760091;
            }
            if (param_1[2] == 0) {
              uVar3 = *(uint *)(iVar1 + 0x68);
              param_1[3] = 0;
              *(uint *)(iVar1 + 0x68) = uVar3 & 0xcfffb7ff | 0x800;
            }
            if (param_1[3] == 0) {
              *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 0x800;
              param_1[7] = iVar4;
              *(undefined1 *)(param_1 + 8) = 1;
            }
          }
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}

