/*
 * FUN_10033670 at 10033670
 * undefined4 __thiscall FUN_10033670(void * this, byte param_1)
 * Address ranges: 10033670-10033877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10033670(void *this,byte param_1)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 in_EAX;
  uint uVar7;
  undefined3 uVar9;
  undefined4 uVar8;
  uint uVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  
  uVar7 = CONCAT31((int3)((uint)in_EAX >> 8),param_1);
  *(byte *)((int)this + 0xde66) = *(byte *)((int)this + 0xde66) | param_1;
  if ((*(uint *)((int)this + 0x4cb0) & 0xf800) != 0) {
    if (*(char *)((int)this + 0xd982) != '\0') {
      uVar10 = 0;
      do {
        puVar1 = (uint *)((int)this + uVar10 * 4 + 0xd984);
        uVar7 = 0;
        bVar12 = *puVar1 != 0;
        if (bVar12) {
          for (; (*puVar1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
        if (bVar12) {
          pbVar6 = (byte *)((int)this + ((int)uVar7 >> 3) + uVar10 * 4 + 0xd984);
          *pbVar6 = *pbVar6 & ~('\x01' << (uVar7 & 7));
          while (uVar7 = (uVar7 & 0xff) + uVar10 * 0x20, (int)uVar7 < 0x100) {
            FUN_100213cb((float *)((int)this + uVar7 * 0x40 + 0x5964),
                         (undefined4 *)((int)this + uVar7 * 0x40 + 0x9964),'\x01');
            puVar1 = (uint *)((int)this + uVar10 * 4 + 0xd984);
            uVar7 = 0;
            bVar12 = *puVar1 == 0;
            if (!bVar12) {
              for (; (*puVar1 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
              }
            }
            if (bVar12) break;
            pbVar6 = (byte *)((int)this + ((int)uVar7 >> 3) + uVar10 * 4 + 0xd984);
            *pbVar6 = *pbVar6 & ~('\x01' << (uVar7 & 7));
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 8);
    }
    bVar2 = *(byte *)((int)this + 0xd982);
    uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar2);
    if ((bVar2 != 0) || (*(char *)((int)this + 0xde66) != '\0')) {
      pvVar3 = *(void **)((int)this + 0xd9e4);
      lVar13 = FUN_100323a0(this,pvVar3,(undefined4 *)((int)this + 0x5964),0x8000,bVar2);
      _param_1 = (undefined4)lVar13;
      if (lVar13 == 0) {
        iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
        uVar7 = *(uint *)(iVar4 + 0x944);
        if ((uVar7 <= *(uint *)(iVar4 + 0x93c)) &&
           ((uVar7 < *(uint *)(iVar4 + 0x93c) ||
            (*(uint *)(iVar4 + 0x940) < *(uint *)(iVar4 + 0x938))))) {
          FUN_1009dd38(*(void **)(*(int *)((int)this + 0xd9b8) + 0x1340),*(uint *)(iVar4 + 0x940),
                       uVar7);
          lVar13 = FUN_100323a0(this,pvVar3,(undefined4 *)((int)this + 0x5964),0x8000,bVar2);
          _param_1 = (undefined4)lVar13;
        }
        *(longlong *)((int)this + 0xdaf0) = lVar13;
        if (lVar13 == 0) {
          *(undefined1 *)((int)this + 0xd982) = 1;
          *(byte *)((int)this + 0xde66) = *(byte *)((int)this + 0xde66) & 1;
          return 0;
        }
      }
      else {
        *(longlong *)((int)this + 0xdaf0) = lVar13;
      }
      iVar11 = (int)((ulonglong)lVar13 >> 0x20);
      *(undefined1 *)((int)this + 0xd982) = 0;
      *(undefined1 *)((int)this + 0xde66) = 0;
      iVar4 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
      uVar9 = (undefined3)((uint)*(int *)((int)this + 0xd9b8) >> 8);
      if (((int)lVar13 != *(int *)(iVar4 + 0x48)) || (iVar11 != *(int *)(iVar4 + 0x4c))) {
        iVar5 = *(int *)(iVar4 + 0x628);
        *(int *)(iVar4 + 0x628) = iVar5 + 1;
        if ((iVar5 == 0) &&
           ((*(int *)(iVar4 + 0x8e0) != 0 && (uVar7 = 0, *(int *)(iVar4 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar4 + 0x954) + uVar7 * 4))();
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar4 + 0x958));
        }
        uVar8 = (**(code **)(**(int **)(iVar4 + 0x638) + 0x98))
                          (*(int **)(iVar4 + 0x638),2,_param_1,iVar11);
        *(undefined4 *)(iVar4 + 0x48) = _param_1;
        *(int *)(iVar4 + 0x4c) = iVar11;
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      goto LAB_1003386f;
    }
  }
  uVar9 = (undefined3)(uVar7 >> 8);
LAB_1003386f:
  return CONCAT31(uVar9,1);
}

