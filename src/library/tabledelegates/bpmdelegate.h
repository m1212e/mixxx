#pragma once

#include <QItemEditorFactory>
#include <memory>

#include "library/tabledelegates/checkboxdelegate.h"

class BPMDelegate : public CheckboxDelegate {
    Q_OBJECT
  public:
    explicit BPMDelegate(QTableView* pTableView);
    ~BPMDelegate() override = default;

    void paintItem(QPainter* painter,
            const QStyleOptionViewItem& option,
            const QModelIndex& index) const override;

  private:
    std::unique_ptr<QItemEditorFactory> m_pFactory;
};
